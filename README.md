# ATM System

A console-based ATM System developed in **C++** that simulates the core functionality of an Automated Teller Machine using **file-based storage**. The project focuses on clean code organization, modular architecture, and Git workflow with feature branches and pull requests.

## Features

* Secure client login using Account Number and PIN
* Balance inquiry
* Cash deposit
* Cash withdrawal
* Quick withdrawal with predefined amounts
* PIN code change
* File-based client data persistence

## Project Structure

```text
ATMSystem/
│
├── ATMMenu/          # ATM main menu
├── Client/           # Client data and file operations
├── Login/            # Authentication
├── Transactions/     # Deposit, Withdraw, Quick Withdraw, Balance Inquiry
├── Utilities/        # Helper functions
├── Input/            # User input handling
└── Clients.txt       # Client database
```

## Technologies

* C++
* Object-Oriented Programming (OOP)
* File Handling
* STL (Vector, String, Streams)
* Git & GitHub

## Project Architecture

```text
Main
 │
 ▼
Login
 │
 ▼
ATM Menu
 │
 ├── Balance Inquiry
 ├── Deposit
 ├── Withdraw
 ├── Quick Withdraw
 └── Change PIN
      │
      ▼
Client Module
      │
      ▼
Clients.txt
```

## Getting Started

1. Clone the repository.

```bash
git clone https://github.com/mohammedsheran/ATM-System.git
```

2. Open the solution in **Visual Studio**.

3. Build and run the project.

## Sample Client Record

```text
A1001#//#1234#//#John Smith#//#07701234567#//#2500.75
```

## Learning Objectives

This project was built to practice:

* Modular software design
* File-based data management
* Console application development
* Clean code principles
* Git branching strategy
* Pull Request workflow

## Future Improvements

* Transaction history
* Account lock after multiple failed login attempts
* Transfer between accounts
* Admin dashboard
* Data encryption
* Migration to a database (SQL Server)

## Author

**Mohammed Sheran**

Computer Science Student | C++ Developer
