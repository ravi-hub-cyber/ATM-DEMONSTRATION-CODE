# 🏧 ATM Management System (C++)

## 📌 Project Overview

The **ATM Management System** is a menu-driven, console-based application developed using C++. It simulates the basic operations performed by an Automated Teller Machine (ATM), allowing users to withdraw money, deposit funds, check their account balance, change their PIN, recover a forgotten PIN, and verify their existing PIN.

The project focuses on implementing core C++ programming concepts such as Object-Oriented Programming (OOP), classes, objects, functions, conditional statements, loops, file handling, random number generation, and basic system operations.

It also generates transaction receipts containing details such as transaction type, date, time, transaction amount, available balance, and a randomly generated transaction ID.

## ✨ Features

### 1. 💸 Cash Withdrawal

- Allows users to withdraw money from their account.
- Accepts withdrawal amounts in multiples of ₹100, ₹200, and ₹500.
- Checks whether sufficient balance is available.
- Verifies the user's PIN before processing the transaction.
- Updates the account balance after a successful withdrawal.
- Provides an option to generate a transaction receipt.

### 2. 💰 Balance Enquiry

- Allows users to check their current account balance.
- Requires PIN verification before displaying the balance.

### 3. 🔐 PIN Change

- Allows users to change their existing ATM PIN.
- Verifies the current PIN before proceeding.
- Accepts only four-digit PINs.
- Prevents users from reusing their existing PIN.
- Requires confirmation of the new PIN.

### 4. 🔄 Forgot PIN

- Allows users to reset their forgotten ATM PIN.
- Verifies the registered mobile number.
- Generates a six-digit OTP.
- Stores the OTP in a text file (`code.txt`).
- Requires OTP verification before allowing the user to set a new PIN.

### 5. 🔍 Check PIN

- Allows users to retrieve their existing PIN.
- Verifies the registered mobile number.
- Generates and verifies a six-digit OTP before displaying the current PIN.

### 6. 🏦 Money Deposit

- Allows users to deposit money into their account.
- Verifies the user's PIN before processing the deposit.
- Updates the available account balance.
- Provides an option to generate a transaction receipt.

### 7. 🧾 Transaction Receipt Generation

- Generates a receipt after successful withdrawal or deposit.
- Includes:
  - Transaction type
  - Transaction date
  - Transaction time
  - Transaction amount
  - Available account balance
  - Randomly generated transaction ID
- Saves the receipt in `receipt.txt`.
- Automatically opens the generated receipt using Notepad.

### 8. ❌ Exit / Cancel

- Allows users to exit the ATM application safely.

## 🛠️ Technologies & Concepts Used

| Technology / Concept      | Purpose                                     |
| ------------------------- | ------------------------------------------- |
| C++                       | Core programming language                   |
| OOP (Classes & Objects)   | Organizing ATM operations                   |
| Functions                 | Implementing individual ATM functionalities |
| Conditional Statements    | Validating user inputs and transactions     |
| Loops & Switch Statements | Menu-driven application                     |
| File Handling (`fstream`) | Storing OTPs and transaction receipts       |
| Random Number Generation  | Generating OTPs and transaction IDs         |
| Time Functions            | Displaying transaction date and time        |
| Windows API (`windows.h`) | Implementing delays using `Sleep()`         |
| System Commands           | Opening generated text files in Notepad     |

## 📂 Project Structure

```text
ATM-Management-System/
│
├── ATM.cpp
├── receipt.txt       (Generated automatically)
├── code.txt          (Generated automatically)
└── README.md
```

**Note:** `receipt.txt` and `code.txt` are generated automatically during the execution of the application when their respective functionalities are used.

## ⚙️ Requirements

To compile and run this project, you need:

- Windows Operating System
- C++ Compiler (MinGW / GCC)
- Visual Studio Code or any C++ compatible IDE
- C++ standard library support

## 🚀 How to Run

**Step 1: Clone the Repository**

```bash
git clone YOUR_REPOSITORY_LINK
```

**Step 2: Navigate to the Project Directory**

```bash
cd ATM-Management-System
```

**Step 3: Compile the Program**

```bash
g++ ATM.cpp -o ATM
```

**Step 4: Run the Application**

```bash
.\ATM.exe
```

Alternatively, if using a compatible Windows terminal:

```bash
./ATM
```

## 🔑 Default Account Credentials

The application starts with predefined account details.

| Account Detail           | Default Value |
| ------------------------ | ------------- |
| Initial Balance          | ₹10,000       |
| ATM PIN                  | 1735          |
| Registered Mobile Number | 7866863464    |

**Note:** These are hardcoded demonstration credentials and can be modified in the `main()` function.

## 📚 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing Object-Oriented Programming using C++.
- Designing menu-driven console applications.
- Managing data using classes, objects, and functions.
- Working with file handling operations.
- Generating random numbers for OTPs and transaction IDs.
- Handling date and time using C++ libraries.
- Implementing basic validation and transaction logic.
- Understanding how different functionalities work together in a single application.

## 🔮 Future Improvements

Some improvements that can make this project more advanced:

- Implement multiple user accounts.
- Store account information persistently using files or a database.
- Add transaction history.
- Implement transaction limits and withdrawal denominations.
- Introduce stronger OTP verification and authentication.
- Improve input validation and error handling.
- Develop a graphical user interface (GUI).
- Implement secure PIN storage instead of displaying or storing it in plain text.

## ⚠️ Disclaimer

This is an educational C++ project developed to demonstrate basic ATM operations and programming concepts. It is not intended for real banking transactions or production-level financial applications.

The OTP is stored in a local text file and opened through Notepad for demonstration purposes. Therefore, this implementation does not provide real SMS-based OTP authentication or banking-grade security.

## 👨‍💻 Author

**Ravi Shankar Lahiri**

CSE Undergraduate | HIT Haldia
