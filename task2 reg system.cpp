#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string username, password;
    string fileUser, filePass;
    bool found;

    do
    {
        cout << "\n===== LOGIN & REGISTRATION SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "\nEnter Username: ";
            cin >> username;

            cout << "Enter Password: ";
            cin >> password;

            // Input Validation
            if (username == "" || password == "")
            {
                cout << "Username or Password cannot be empty!\n";
                continue;
            }

            if (password.length() < 4)
            {
                cout << "Password must be at least 4 characters!\n";
                continue;
            }

            found = false;

            ifstream infile("users.txt");

            while (infile >> fileUser >> filePass)
            {
                if (username == fileUser)
                {
                    found = true;
                    break;
                }
            }

            infile.close();

            if (found)
            {
                cout << "Username already exists!\n";
            }
            else
            {
                ofstream outfile("users.txt", ios::app);
                outfile << username << " " << password << endl;
                outfile.close();

                cout << "Registration Successful!\n";
            }
        }

        else if (choice == 2)
        {
            cout << "\nEnter Username: ";
            cin >> username;

            cout << "Enter Password: ";
            cin >> password;

            found = false;

            ifstream infile("users.txt");

            while (infile >> fileUser >> filePass)
            {
                if (username == fileUser && password == filePass)
                {
                    found = true;
                    break;
                }
            }

            infile.close();

            if (found)
                cout << "Login Successful!\n";
            else
                cout << "Invalid Username or Password!\n";
        }

        else if (choice == 3)
        {
            cout << "Program Ended.\n";
        }

        else
        {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}
