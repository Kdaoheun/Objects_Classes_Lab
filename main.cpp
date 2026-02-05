//Author: Kobe Daoheung
//Date: 2/4/26
//Assignment: Challenge: Bank Account Management System
//Menu code started from: https://yosemite.instructure.com/courses/70824/pages/c++-menu-program-code-sample

#include <iostream>
#include  <vector>
#include  <limits>

class BankAccount {
public:
    BankAccount();
    BankAccount(std::string accNum,std::string Holder, double bal);

    std::string getAccountNumber() const {return accountNumber;};
    std::string getAccountHolderName() const {return accountHolderName;};
    double getBalance() const {return balance;};

    void setAccountHolderName(const std::string &Holder) {accountHolderName = Holder;};

    void deposit(double amount);
    void withdraw(double amount);

private:
    std::string accountNumber;
    std::string accountHolderName;
    double balance;
};

BankAccount::BankAccount() {
    accountNumber = "None";
    accountHolderName = "None";
    balance = 0.0;
}

BankAccount::BankAccount(std::string accNum, std::string Holder,double bal) {
    accountNumber = accNum;
    accountHolderName = Holder;
    balance = bal;
}

void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        std::cout << "Deposited $" << amount << std::endl;
    }
    else {
        std::cout << "Deposit amount must be greater than zero." << std::endl;
    }
}

void BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        std::cout << "Withdraw amount must be greater than zero." << std::endl;
    }
    else if (amount > balance) {
        std::cout << "Insufficient funds." << std::endl;
    }
    else {
        balance -= amount;
        std::cout << "Withdrew $" << amount << std::endl;
    }
}

//function prototypes
int displayMenu();
void runMenu(std::vector<BankAccount>& accounts);


int main() {
    std::vector<BankAccount> accounts;
    // Initialization
    runMenu(accounts);

    // Cleanup
    return 0;
}

// Function to display the menu
int displayMenu() {
    std::cout << "\nBank Account Menu\n";
    std::cout << "1. Add Account\n";
    std::cout << "2. Deposit\n";
    std::cout << "3. Withdraw\n";
    std::cout << "4. Show Accounts\n";
    std::cout << "5. Update Account Holder Name\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter your choice: ";
    int choice;
    std::cin >> choice;
    return choice;
}
// Function to run the menu loop
void runMenu(std::vector<BankAccount>& accounts ) {
    int choice; //The menu selection
    do {
        //Get a menu selection
        choice = displayMenu();
        //Carry out the menu selection (should call functions)
        switch (choice) {
            case 1: {
                std::string accNumber, accHolderName;
                double balance;

                std::cout << "Add Account\n";

                std::cout << "Enter account Number: ";
                std::cin >> accNumber;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                bool notnew = false;
                for (int i = 0; i < accounts.size(); ++i) {
                    if (accounts.at(i).getAccountNumber() == accNumber) {
                        notnew = true;
                        break;
                    }
                }

                if (notnew) {
                    std::cout << "Account number already exists. Please enter another number" << std::endl;
                    break;
                }

                std::cout << "Enter account Holder Name: ";
                std::getline(std::cin, accHolderName);

                std::cout << "Enter account Balance: ";
                std::cin >> balance;

                accounts.push_back(BankAccount(accNumber, accHolderName, balance));
                std::cout << "Account entered!\n";
                break;
            }
            case 2: {
                std::string accNum;
                double amount;

                std::cout << "Deposit\n";

                std::cout << "Enter account Number: ";
                std::cin >> accNum;

                bool found = false;

                for (int i = 0; i < accounts.size(); ++i) {
                    if (accounts.at(i).getAccountNumber() == accNum) {
                        found = true;
                        std::cout << "Account number: " << accounts.at(i).getAccountNumber() << std::endl;
                        std::cout << "Account Holder Name: " << accounts.at(i).getAccountHolderName() << std::endl;
                        std::cout << "Enter deposit amount: ";
                        std::cin >> amount;
                        accounts.at(i).deposit(amount);
                    }
                }
                if (!found) {std::cout << "Account not found." << std::endl;}
                break;
            }
            case 3: {
                std::string accNum;
                double amount;

                std::cout << "Withdraw\n";

                std::cout << "Enter account Number: ";
                std::cin >> accNum;

                bool found = false;

                for (int i = 0; i < accounts.size(); ++i) {
                    if (accounts.at(i).getAccountNumber() == accNum) {
                        found = true;
                        std::cout << "Account number: " << accounts.at(i).getAccountNumber() << std::endl;
                        std::cout << "Account Holder Name: " << accounts.at(i).getAccountHolderName() << std::endl;
                        std::cout << "Enter withdraw amount: ";
                        std::cin >> amount;
                        accounts.at(i).withdraw(amount);
                    }
                }
                if (!found) {std::cout << "Account not found." << std::endl;}
                break;
            }
            case 4: {
                std::cout << "Show Accounts\n";
                for (int i = 0; i < accounts.size(); ++i) {
                    std::cout << "Account number: " << accounts.at(i).getAccountNumber() << std::endl;
                    std::cout << "Account Holder Name: " << accounts.at(i).getAccountHolderName() << std::endl;
                    std::cout << "Account Balance: " << accounts.at(i).getBalance() << std::endl;
                }
                break;
            }
                case 5: {
                std::cout << "Update Account Holder Name\n";
                std::string accNum, accHolderName;
                std::cout << "Enter account Number: ";
                std::cin >> accNum;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                bool found = false;

                for (int i = 0; i < accounts.size(); ++i) {
                    if (accounts.at(i).getAccountNumber() == accNum) {
                        found = true;
                        std::cout << "Enter new account holder name: ";
                        std::getline(std::cin, accHolderName);
                        accounts.at(i).setAccountHolderName(accHolderName);
                    }
                }
                if (!found) {std::cout << "Account not found." << std::endl;}
                break;
            }
            case 0:
                std::cout << "Exiting program.\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
                break;
        }
        //End of menu selection if 0 was selected
    } while (choice != 0);
}

