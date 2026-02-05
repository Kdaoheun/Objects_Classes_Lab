# BankAccount Class

A C++ class to help with very simple banking operations.

## Data Dictionary
| Attribute           | Data Type     | Description                     |
|---------------------|---------------|---------------------------------|
| `accountNumber`     | `std::string` | Unique number for account.      |
| `accountHolderName` | `std::string` | The name of the account holder. |
| `balance`           | `double`      | Current account balance.        |


## Methods List

| Method Signature                                                  | Return Type   | Description                                    |
|-------------------------------------------------------------------|---------------|------------------------------------------------|
| `BankAccount()`                                                   | (Constructor) | Default constructor with default values.       |
| `BankAccount(std::string accNum,std::string Holder, double bal);` | (Constructor) | Parameterized constructor.                     |
| `getAccountNumber() const`                                        | `std::string` | Gets account number.                           |
| `getAccountHolderName() const`                                    | `std::string` | Gets account name.                             |
| `getBalance() const`                                              | `double`      | Gets current Balance of account.               |
| `setAccountHolderName(const std::string &Holder)`                 | `void`        | Updates the account holder name of an account. |
| `deposit(double amount)`                                          | `void`        | Adds funds to an account.                      |
| `withdraw(double amount)`                                         | `void`        | Removes funds to an account if possible.       |