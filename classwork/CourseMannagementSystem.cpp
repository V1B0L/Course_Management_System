#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// global variable
int ids[10];
string titles[10];
int durations[10];
float prices[10];

int courseCount = 0;

int main()
{
    system("cls");

    while (true)
    {
        cout << "======[Course Mannagement System]=========" << endl;
        cout << "\t1. Create Course" << endl;
        cout << "\t2. Show All Course" << endl;
        cout << "\t3. Show Course By Id" << endl;
        cout << "\t4. Update Course by Id" << endl;
        cout << "\t0. Exit Program" << endl;
        cout << "=========================================" << endl;

        int option;
        cout << "=> Choose The Option: ";
        cin >> option;

        if (option == 0)
        {
            return 0;
        }
        switch (option)
        {
        case 1:
            {
                 system("cls");
                cout << "===[[Course Creation]]===" << endl;
                string title;
                int duration;
                float price;

                cin.ignore();

                cout << "[+] Enter course title: ";
                getline(cin, title);
                // cin >> title;

                cout << "[+] Enter course duration: ";
                cin >> duration;

                cout << "[+] Enter course price: ";
                cin >> price;

                ids[courseCount] = courseCount + 1;
                titles[courseCount] = title;
                durations[courseCount] = duration;
                prices[courseCount] = price;

                courseCount++;

                break;
            }
        case 2:
            {
                system("cls");
                cout << left
                     << setw(5) << "ID"
                     << setw(20) << "Title"
                     << setw(10) << "Duration"
                     << setw(10) << "Price"
                     << endl;

                for (int i = 0; i < courseCount; i++)
                {
                    cout << left
                         << setw(5) << ids[i]
                         << setw(20) << titles[i]
                         << setw(10) << durations[i]
                         << setw(10) << prices[i]
                         << endl;
                }

                system("pause");
                break;
            }
        case 3:
        {
            system("cls");

            int searchId;
            cout << "===[[ Search Course By ID ]]===" << endl;
            cout << "[+] Enter Course ID: ";
            cin >> searchId;

            bool found = false;

            for (int i = 0; i < courseCount; i++)
            {
                if (ids[i] == searchId)
                {
                    cout << "\n--- Course Found ---" << endl;
                    cout << "ID       : " << ids[i] << endl;
                    cout << "Title    : " << titles[i] << endl;
                    cout << "Duration : " << durations[i] << endl;
                    cout << "Price    : " << prices[i] << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "[!] Course ID not found!" << endl;
            }

            system("pause");
            break;
        }
        case 4:
        {
            system("cls");
            int updateId;
            cout << "===[[ Update Course By ID ]]===" << endl;
            cout << "[+] Enter Course ID: ";
            cin >> updateId;

            bool found = false;

            for (int i = 0; i < courseCount; i++)
            {
                if (ids[i] == updateId)
                {
                    cout << "\n--- Current Data ---" << endl;
                    cout << "Title    : " << titles[i] << endl;
                    cout << "Duration : " << durations[i] << endl;
                    cout << "Price    : " << prices[i] << endl;

                    cin.ignore();

                    cout << "\n--- Enter New Data ---" << endl;

                    cout << "[+] New Title: ";
                    getline(cin, titles[i]);

                    cout << "[+] New Duration: ";
                    cin >> durations[i];

                    cout << "[+] New Price: ";
                    cin >> prices[i];

                    cout << "\n[✓] Course updated successfully!" << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "[!] Course ID not found!" << endl;
            }

            system("pause");
            break;
        }
        default:
        {
            cout << "[!] Invalid Option! Please Try Again." << endl;
            cout << "[!} Try again..." << endl;
            system("pause");
        }
        }
    }

    return 0;
}