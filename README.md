# 🎟️ Queue Line Management System (C++)

<div align="center">

✨ *A clean and efficient simulation of a real-world ticket queue system using modern C++ practices* ✨

</div>

---

## 📌 Overview

The **Queue Line Management System** is a C++ project that simulates how ticket-based queues work in real-life environments such as banks, hospitals, or service centers.

It demonstrates strong understanding of:

* Data structures (Queue & Stack)
* Object-Oriented Programming (OOP)
* Memory efficiency and performance
* Clean and maintainable C++ design

---

## 🚀 Features

✔️ Issue new tickets with unique identifiers
✔️ Track waiting clients in real-time
✔️ Serve clients in FIFO order (First-In, First-Out)
✔️ Display the next client in line
✔️ Calculate expected service time
✔️ Print tickets in both directions (RTL & LTR)
✔️ Display detailed queue statistics

---

## 🧠 Concepts Used

### 🔹 Data Structures

* `std::queue` → manages the ticket line
* `std::stack` → used for reverse printing

### 🔹 OOP Principles

* Encapsulation (`clsTicket` inside `clsQueueLine`)
* Clear separation of responsibilities
* Controlled data access via getters

### 🔹 Performance Optimization

* Use of `const &` to avoid unnecessary copying
* Efficient return types
* Safe memory handling

---

## 🏗️ Project Structure

```
📁 QueueLineSystem
│
├── clsQueueLine.h     # Class definitions
├── clsQueueLine.cpp   # Implementation
├── clsDate.h          # Date/time utility
└── main.cpp           # Program entry point
```

---

## ⚙️ How It Works

1. A queue line is created with:

   * A prefix (e.g., "A", "B")
   * Average service time

2. Each issued ticket contains:

   * Ticket number
   * Full ID (Prefix + Number)
   * Issue time
   * Number of waiting clients
   * Expected service time

3. The system:

   * Adds tickets to the queue
   * Serves clients in order
   * Displays queue and ticket information

---

## 🖥️ Example Output

```
Queue Info
-------------------------
Prefix           = A
Total Tickets    = 5
Served Clients   = 2
Waiting Clients  = 3
-------------------------

Tickets: A1 <-- A2 <-- A3 <--

--- Ticket ---
Number: A3
Time: 2026-04-05 14:32
Waiting Clients: 2
Serve Time In: 10 Minutes
```

---

## 💡 Key Design Decisions

* ✔️ Used `size_t` for counts and sizes (safe & scalable)
* ✔️ Used `int` for time calculations
* ✔️ Avoided returning references to temporary objects
* ✔️ Optimized loops using `const references`
* ✔️ Nested `clsTicket` for better encapsulation

---


## 👨‍💻 Author

**Yasser Mouhamed**
C, C#, C++ Developer | Embedded Systems Enthusiast | Software Engineer

