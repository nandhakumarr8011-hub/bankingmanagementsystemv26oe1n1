Banking Management System

About the Project
A console-based Banking Management System developed using C. It allows users to create accounts, update details, deposit, withdraw, delete accounts and view transaction history.

Features
- Automatic 16-digit account number generation.
- 4-digit PIN authentication.
- Create, update and delete accounts.
- Deposit and withdraw money.
- View account and transaction details.
- Save and load account data.

Account Number Usage
- The first account number is `1000000000000001`.
- The next account number is generated automatically.
- Enter the generated account number and 4-digit PIN to access account operations.
- `%llu` is used to read and display the account number.

 C Concepts Used
- Structures and Single Linked Lists.
- Pointers and Double Pointers.
- `malloc()` and `free()`.
- File handling: `fopen()`, `fread()`, `fwrite()`, `fclose()`.
- String and Date/Time functions.
- Loops, conditions and user-defined functions.

## Format Specifiers
- `%d` – Integer
- `%s` – String
- `%49s` – Maximum 49 characters
- `%c` – Character
- `%f` – Float
- `%lf` – Double in `scanf()`
- `%llu` – Unsigned long long
- `%.2f` – Two decimal places
- `%%` – Percentage symbol
- `%[^\n]` – Read a line including spaces

 Escape Sequences
- `\n` – New line
- `\t` – Tab space
- `\\` – Backslash
- `\"` – Double quotation mark



Data Storage
Account details and transaction records are stored in the binary file `customersDetails.dat` and loaded when the program starts.


