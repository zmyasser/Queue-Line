#pragma once
#include <iostream>
#include "clsDate.h"
#include "queue"
#include "stack"


class clsQueueLine
{

private:

    size_t _TotalTickets = 0;
    int _AverageServeTime = 0;
    std::string _Prefix = "";

    class clsTicket
    {
    private:

        size_t _TicketNumber = 0;
        std::string _Prefix;
        std::string _TicketTime;
        size_t _WaitingClients = 0;
        int _AverageServeTime = 0;
        int _ExpectedServeTime = 0;

    public:

        clsTicket(const std::string& Prefix, size_t TicketNumber, size_t WaitingClients, int AverageServeTime)
        {
            _TicketNumber = TicketNumber;
            _TicketTime = clsDate::GetSystemDateTimeString();
            _Prefix = Prefix;
            _WaitingClients = WaitingClients;
            _AverageServeTime = AverageServeTime;
        }

        const std::string& Prefix() const;
       
        size_t TicketNumber() const;

        std::string FullNumber() const;
        
        const std::string& TicketTime() const;
        
        size_t WaitingClients() const;
        
        int ExpectedServeTime() const;
        

        void PrintTicketInfo();
        
    };
   
public:

    std::queue <clsTicket> QueueLine;

    clsQueueLine(const std::string& Prefix, int AverageServeTime)
    {
        _Prefix = Prefix;
        _TotalTickets = 0;
        _AverageServeTime = AverageServeTime;
    }

    void IssueTicket();
    
    size_t WaitingClients() const;
    
    std::string WhoIsNext() const;
   
    bool ServeNextClient();
    
    size_t ServedClients();
    
    void PrintQueueInfo();
    void PrintTicketsLineRTL();
    void PrintTicketsLineLTR();
    void PrintAllTickets();
    
};

