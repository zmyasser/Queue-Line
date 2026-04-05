#include "clsQueueLine.h"
#include <iostream>



const std::string& clsQueueLine::clsTicket::Prefix() const
{
    return _Prefix;
}

size_t clsQueueLine::clsTicket::TicketNumber() const
{
    return _TicketNumber;
}

std::string clsQueueLine::clsTicket::FullNumber() const
{
    return _Prefix + std::to_string(_TicketNumber);
}

const std::string& clsQueueLine::clsTicket::TicketTime() const
{
    return _TicketTime;
}

size_t clsQueueLine::clsTicket::WaitingClients() const
{
    return _WaitingClients;
}

int clsQueueLine::clsTicket::ExpectedServeTime() const
{
    return _AverageServeTime * _WaitingClients;
}

void clsQueueLine::clsTicket::PrintTicketInfo()
{
    std::cout << "\n\t\t\t  _______________________\n";
    std::cout << "\n\t\t\t\t    " << FullNumber();
    std::cout << "\n\n\t\t\t    " << _TicketTime;
    std::cout << "\n\t\t\t    Waiting Clients = " << _WaitingClients;
    std::cout << "\n\t\t\t      Serve Time In";
    std::cout << "\n\t\t\t       " << ExpectedServeTime() << " Minutes.";
    std::cout << "\n\t\t\t  _______________________\n";
}
    



//-----------------------------------------------------------------------------------




void clsQueueLine::IssueTicket()
{
    _TotalTickets++;
    clsTicket Ticket(_Prefix, _TotalTickets, WaitingClients(), _AverageServeTime);
    QueueLine.push(Ticket);
}

size_t clsQueueLine::WaitingClients() const
{
    return QueueLine.size();
}


std::string clsQueueLine::WhoIsNext() const
{
    if (QueueLine.empty())
        return "No Clients Left.";
    else
        return QueueLine.front().FullNumber();
}

bool clsQueueLine::ServeNextClient()
{
    if (QueueLine.empty())
    {
        return false;
    }

    QueueLine.pop();
    return true;
}

size_t clsQueueLine::ServedClients()
{
    return _TotalTickets - WaitingClients();
}

void clsQueueLine::PrintQueueInfo()
{
    std::cout << "\n\t\t\t _________________________\n";
    std::cout << "\n\t\t\t\tQueue Info";
    std::cout << "\n\t\t\t _________________________\n";
    std::cout << "\n\t\t\t    Prefix   = " << _Prefix;
    std::cout << "\n\t\t\t    Total Tickets   = " << _TotalTickets;
    std::cout << "\n\t\t\t    Served Clients  = " << ServedClients();
    std::cout << "\n\t\t\t    Waiting Clients  = " << WaitingClients(); ;
    std::cout << "\n\t\t\t _________________________\n";
    std::cout << "\n";

}

void clsQueueLine::PrintTicketsLineRTL()
{

    if (QueueLine.empty())
        std::cout << "\n\t\tTickets: No Tickets.";
    else
        std::cout << "\n\t\tTickets: ";

    //we copy the queue in order not to lose the original
    std::queue <clsTicket> TempQueueLine = QueueLine;


    while (!TempQueueLine.empty())
    {
        const clsTicket& Ticket = TempQueueLine.front();

        std::cout << " " << Ticket.FullNumber() << " <-- ";

        TempQueueLine.pop();
    }

    std::cout << "\n";

}

void clsQueueLine::PrintTicketsLineLTR()
{
    if (QueueLine.empty())
        std::cout << "\n\t\tTickets: No Tickets.";
    else
        std::cout << "\n\t\tTickets: ";

    std::queue <clsTicket> TempQueueLine = QueueLine;
    std::stack <clsTicket> TempStackLine;

    while (!TempQueueLine.empty())
    {
        TempStackLine.push(TempQueueLine.front());
        TempQueueLine.pop();
    }

    while (!TempStackLine.empty())
    {
        const clsTicket& Ticket = TempStackLine.top();

        std::cout << " " << Ticket.FullNumber() << " --> ";

        TempStackLine.pop();
    }

    std::cout << "\n";
}


void clsQueueLine::PrintAllTickets()
{

    std::cout << "\n\n\t\t\t       ---Tickets---";

    if (QueueLine.empty())
    {
        std::cout << "\n\n\t\t\t     ---No Tickets---\n";
    }

    std::queue <clsTicket> TempQueueLine = QueueLine;


    while (!TempQueueLine.empty())
    {
        TempQueueLine.front().PrintTicketInfo();
        TempQueueLine.pop();
    }

}



