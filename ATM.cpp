#include <iostream>
#include <windows.h>
#include <fstream>
#include <random>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

class ATM
{
    double balance;
    int pin;
    long long mobileNumber;

public:
    ATM(double balance, int pin, long long mobileNumber)
    {
        this->balance = balance;
        this->pin = pin;
        this->mobileNumber = mobileNumber;
    }

    int digitCount(int digit)
    {
        int count = 0;
        do
        {
            int r = digit % 10;
            count++;
            digit /= 10;
        } while (digit != 0);
        return count;
    }

    void withdraw(double &balance, int &pin)
    {
        double amount;
        int enteredPin;
        cout << "ENTER AMOUNT IN THE MULTIPLE OF RS. 500, 200 & 100" << endl;
        cout << "ENTER AMOUNT: ";
        cin >> amount;
        int amountInInt = int(amount);
        if (amountInInt % 500 == 0 || amountInInt % 200 == 0 || amountInInt % 100 == 0)
        {
            if (amount <= balance)
            {
                cout << "ENTER PIN: ";
                cin >> enteredPin;
                if (enteredPin == pin)
                {
                    balance = balance - amount;
                    Sleep(500);
                    cout << "PLEASE WAIT WHILE YOUR TRANSACTION IS BEING PROCESSED..." << endl;
                    Sleep(4000);
                    cout << "PLEASE COLLECT YOUR CASH" << endl;
                    int receiptOption;
                    Sleep(200);
                    cout << "ENTER 1 FOR RECEIPT\nENTER 0 FOR CANCEL" << endl;
                    cin >> receiptOption;
                    cout << "PLEASE WAIT..." << endl;
                    Sleep(3000);
                    if (receiptOption == 1)
                    {
                        srand(time(0));
                        int num = 10000000 + rand() % 90000000;
                        time_t now = time(0);
                        tm *ltm = localtime(&now);
                        ofstream file("receipt.txt");
                        file << "       RECEIPT    " << endl;
                        file << "TRANSACTION TYPE: WITHDRAWAL" << endl;
                        file << "DATE: "
                             << ltm->tm_mday << "/"
                             << 1 + ltm->tm_mon << "/"
                             << 1900 + ltm->tm_year << endl;
                        file << "TIME: ";
                        file << setfill('0') << setw(2) << ltm->tm_hour << ":" << setw(2) << ltm->tm_min << ":"
                             << setw(2) << ltm->tm_sec;
                        file << endl;
                        file << "WITHDRAWAL AMOUNT: " << amount << endl;
                        file << "AVAILABLE BALANCE: " << balance << endl;
                        file << "TRANSACTION ID: " << num << endl;
                        file << "THANK YOU FOR VISITING..." << endl;
                        cout << "THANK YOU FOR VISITING..." << endl;
                        file.close();
                        system("start notepad receipt.txt");
                    }
                    else if (receiptOption == 0)
                    {
                        cout << "THANK YOU FOR VISITING" << endl;
                        return;
                    }
                    else
                    {
                        cout << "INVALID OPTION" << endl;
                    }
                }
                else
                {
                    Sleep(4000);
                    cout << "INCORRECT PIN" << endl;
                    cout << "THANK YOU FOR VISITNG" << endl;
                }
            }
            else
            {
                Sleep(4000);
                cout << "INSUFFICIENT BALANCE" << endl;
                cout << "THANK YOU FOR VISITING" << endl;
            }
        }
        else
        {
            Sleep(4000);
            cout << "WE ARE UNABLE TO DISPENSE THIS CASH" << endl;
            cout << "THANK YOU FOR VISITING" << endl;
        }
    }

    void balanceEnquiry(double &balance, int &pin)
    {
        int enteredPin;
        cout << "ENTER PIN: ";
        cin >> enteredPin;
        if (enteredPin == pin)
        {
            Sleep(500);
            cout << "PLEASE WAIT..." << endl;
            Sleep(2000);
            cout << "BALANCE: " << balance << endl;
            cout << "THANK YOU FOR VISITING" << endl;
        }
        else
        {
            cout << "INCORRECT PIN" << endl;
            cout << "THANK YOU FOR VISITING" << endl;
        }
    }

    void pinChange(int &pin)
    {
        int enteredPin;
        cout << "ENTER CURRENT PIN: " << endl;
        cin >> enteredPin;
        if (enteredPin == pin)
        {
            int newPin;
            cout << "ENTER NEW PIN: " << endl;
            cin >> newPin;
            if (digitCount(newPin) < 4 || digitCount(newPin) > 4)
            {
                cout << "INVALID PIN(ENTER 4 DIGITS ONLY)" << endl;
                return;
            }

            if (newPin == pin)
            {
                cout << "OLD PIN IS NOT VALID" << endl;
                cout << "PLEASE ENTER NEW PIN" << endl;
                return;
            }

            int confirmNewPin;
            cout << "CONFIRM NEW PIN: " << endl;
            cin >> confirmNewPin;
            if (newPin == confirmNewPin)
            {
                cout << "PLEASE WAIT..." << endl;
                Sleep(500);
                pin = newPin;
                cout << "PIN CHANGED SUCCESSFULLY" << endl;
            }
            else
            {
                cout << "RE-ENTERED PIN IS MISMATCHED" << endl;
            }
        }
        else
        {
            cout << "INCORRECT PIN" << endl;
        }
    }

    void forgetPin(long long &mobileNumber, int &pin)
    {
        long long enteredMobileNumber;
        cout << "ENTER 10 DIGIT REGISTERED MOBILE NUMBER: " << endl;
        cin >> enteredMobileNumber;
        if (enteredMobileNumber == mobileNumber)
        {
            int otp;
            cout << "ENTER 6 DIGIT OTP SENT ON YOUR REGISTERED MOBILE NUMBER: " << endl;
            srand(GetTickCount());

            int code = 100000 + rand() % 900000;

            ofstream file("code.txt");

            if (file.is_open())
            {
                file << code;
                file.close();
            }
            else
            {
                cout << "Unable to create file!";
            }
            Sleep(2000);
            // Open the file automatically in Notepad
            system("start notepad code.txt");
            cin >> otp;
            if (otp == code)
            {
                int newPin;
                cout << "ENTER NEW PIN: " << endl;
                cin >> newPin;
                if (digitCount(newPin) < 4 || digitCount(newPin) > 4)
                {
                    cout << "INVALID PIN(ENTER 4 DIGITS ONLY)" << endl;
                    return;
                }

                int confirmNewPin;
                cout << "CONFIRM NEW PIN: " << endl;
                cin >> confirmNewPin;
                if (newPin == confirmNewPin)
                {
                    cout << "PLEASE WAIT..." << endl;
                    Sleep(2000);
                    pin = newPin;
                    cout << "NEW PIN UPDATED SUCCESSFULLY" << endl;
                    cout << "THANK YOU FOR VISITING" << endl;
                }
                else
                {
                    cout << "RE-ENTERED PIN IS MISMATCHED" << endl;
                }
            }
            else
            {
                cout << "INVALID OTP" << endl;
                cout << "THANK YOU FOR VISITING" << endl;
            }
        }
        else
        {
            cout << "INVALID MOBILE NUMBER" << endl;
        }
    }

    void checkPin(long long &mobileNumber, int &pin)
    {
        long long enteredMobileNumber;
        cout << "ENTER 10 DIGIT REGISTERED MOBILE NUMBER: " << endl;
        cin >> enteredMobileNumber;
        if (enteredMobileNumber == mobileNumber)
        {
            int otp;
            cout << "ENTER 6 DIGIT OTP SENT ON YOUR REGISTERED MOBILE NUMBER: " << endl;
            srand(GetTickCount());

            int code = 100000 + rand() % 900000;

            ofstream file("code.txt");

            if (file.is_open())
            {
                file << code;
                file.close();
            }
            else
            {
                cout << "Unable to create file!";
            }
            Sleep(2000);
            // Open the file automatically in Notepad
            system("start notepad code.txt");
            cin >> otp;
            if (otp == code)
            {
                cout << "PLEASE WAIT..." << endl;
                Sleep(2000);
                cout << "CURRENT PIN: " << pin << endl;
            }
            else
            {
                cout << "INVALID OTP" << endl;
            }
        }
        else
        {
            cout << "INVALID MOBILE NUMBER" << endl;
        }
    }

    void depositMoney(double &balance, int &pin)
    {
        double depositMoney;
        cout << "ENTER DEPOSIT AMOUNT: " << endl;
        cin >> depositMoney;
        int enteredPin;
        cout << "ENTER PIN: " << endl;
        cin >> enteredPin;
        if (enteredPin == pin)
        {
            cout << "PLEASE WAIT WHILE YOUR TRANSACTION IS BEING PROCESSED..." << endl;
            Sleep(3000);
            balance = balance + depositMoney;
            cout << "Rs." << depositMoney << " DEPOSITED SUCCESSFULLY" << endl;
            int receiptOption;
            Sleep(200);
            cout << "ENTER 1 FOR RECEIPT\nENTER 0 FOR CANCEL" << endl;
            cin >> receiptOption;
            cout << "PLEASE WAIT..." << endl;
            Sleep(3000);
            if (receiptOption == 1)
            {
                srand(time(0));
                int num = 10000000 + rand() % 90000000;
                time_t now = time(0);
                tm *ltm = localtime(&now);
                ofstream file("receipt.txt");
                file << "       RECEIPT    " << endl;
                file << "TRANSACTION TYPE: DEPOSIT" << endl;
                file << "DATE: "
                     << ltm->tm_mday << "/"
                     << 1 + ltm->tm_mon << "/"
                     << 1900 + ltm->tm_year << endl;
                file << "TIME: ";
                file << setfill('0') << setw(2) << ltm->tm_hour << ":" << setw(2) << ltm->tm_min << ":"
                     << setw(2) << ltm->tm_sec;
                file << endl;
                file << "DEPOSITED AMOUNT: " << depositMoney << endl;
                file << "AVAILABLE BALANCE: " << balance << endl;
                file << "TRANSACTION ID: " << num << endl;
                file << "THANK YOU FOR VISITING..." << endl;
                file.close();
                system("start notepad receipt.txt");
            }
            else if (receiptOption == 0)
            {
                cout << "THANK YOU FOR VISITING" << endl;
                return;
            }
            else
            {
                cout << "INVALID OPTION" << endl;
            }
        }
        else
        {
            cout << "INCORRECT PIN" << endl;
        }
    }
};

int main()
{
    double balance = 10000;
    int pin = 1735;
    long long mobileNumber = 7866863464;
    ATM a= ATM(balance,pin,mobileNumber);
    
    int choice;
    while (1)
    {
        cout << "           WELCOME         \n";
        cout << "   PLEASE SELECT YOUR OPTION   \n";
        cout << "1.WITHDRAW        2.BALANCE ENQUIRY \n3.PIN CHANGE      4.FORGET PIN \n5.CHECK PIN       6.DEPOSIT MONEY\n0.CANCEL" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            a.withdraw(balance, pin);
            break;
        case 2:
            a.balanceEnquiry(balance, pin);
            break;
        case 3:
            a.pinChange(pin);
            break;
        case 4:
            a.forgetPin(mobileNumber, pin);
            break;
        case 5:
            a.checkPin(mobileNumber, pin);
            break;
        case 6:
            a.depositMoney(balance, pin);
            break;
        case 0:
            Sleep(2000);
            cout << "THANK YOU FOR VISITING" << endl;
            exit(0);
            break;
        default:
            cout << "PLEASE ENTER VALID INPUT" << endl;
        }
    }
    return 0;
}