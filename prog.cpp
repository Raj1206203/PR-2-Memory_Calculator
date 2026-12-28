#include <iostream>
#include <vector>

using namespace std;

class memoryCalculator
{
public:
    int id;
    char name[50];

    memoryCalculator()
    {
        id = 0;
        name[0] = '\0';
    }

    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{

    vector<memoryCalculator> students;

    int id;
    int choice = 0;

    while (choice != 5)
    {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student" << endl;
        cout << "2. Display Student" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Remove Student" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Chocie: ";
        if (!(cin >> choice))
            break;

        // Add Student
        if (choice == 1)
        {
            memoryCalculator s;

            cout << "Enter ID: ";
            if (!(cin >> s.id))
                break;

            cout << "Enter Name: ";
            cin >> ws;

            if (!cin.getline(s.name, 50))
                break;
            students.push_back(s);

            cout << "Student Added Successfully" << endl;
        }

        // Display Students
        else if (choice == 2)
        {
            if (students.empty())
            {
                cout << "No Student Found!!!" << endl;
            }
            for (int i = 0; i < students.size(); i++)
            {
                students[i].display();
            }
        }

        // Search Student
        else if (choice == 3)
        {
            cout << "Enter ID to Search: ";
            if (!(cin >> id))
            {
                break;
            }
                bool found = false;

                for (int i = 0; i < students.size(); i++)
                {
                    if (students[i].id == id)
                    {
                        students[i].display();
                        found = true;
                        break;
                    }
                }
                if(!found)
                {
                    cout <<"Student Not Found"<<endl;
                }
            
        }
        // Remove Student
        else if (choice == 4)
        {
            cout << "Enter Student ID to Remove: ";

            if (!(cin >> id))
                break;

            bool found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].id == id)
                {
                    students.erase(students.begin() + i);

                    cout << "Student Removed successfully" << endl;
                    found = true;
                    break;
                }
            }
            if (found == false)
            {
                cout << "student Not Found" << endl;
            }
        }
        else if (choice == 5)
        {
            cout << "Thank Youuuuuuu" << endl;
        }
        else
        {
            cout << "Invalid Choice" << endl;
        }
    }
        return 0;
    }
