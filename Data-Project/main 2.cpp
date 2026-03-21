#include <iostream>
#include "Dog.hpp"
#include "Node.hpp"
#include "LinkedList.hpp"
#include "DBHandler.hpp"       // NEW
using namespace std;

int main()
{
    // ── DB Connection — change these to match your MySQL setup ───
    DBHandler db("tcp://127.0.0.1:3306",  // host
                 "root",                   // MySQL username
                 "yourpassword",           // MySQL password
                 "dog_adoption");          // database name

    char   User_input1 = '\0';
    char   User_input2 = '\0';
    int    dogID, age;
    float  weight;                         // NEW
    string name, breed;

    LinkedList<Dog,int> List;

    // ── Load existing dogs from DB into the list on startup ──────
    if (db.isConnected())
        db.loadAllIntoList(List);          // NEW

    cout << "Please input the Character 'E' if you are an"
         << " Employee, 'V' if you are a visitor, or 'Q' "
         << "to go back to main screen: ";
    cin >> User_input1;
    cout << endl;

    while (User_input1 != 'Q')
    {
        switch (User_input1)
        {
            case 'E':
            {
                cout << "Please input 'I' to insert, 'D' to delete, 'Q' to go back: ";
                cin >> User_input2;
                cout << endl;

                while (User_input2 != 'Q')
                {
                    switch (User_input2)
                    {
                        case 'I':
                        {
                            cout << "Please Create an Animal ID: ";
                            cin >> dogID;
                            cout << "Please input animal name: ";
                            cin.ignore();
                            getline(cin, name);
                            cout << "Please input dog breed: ";
                            getline(cin, breed);
                            cout << "Please input the Dog's Age: ";
                            cin >> age;
                            cout << "Please input the Dog's Weight (lbs): ";  // NEW
                            cin >> weight;

                            Dog dog(name, breed, age, weight);
                            List.NodetoFront(dog, dogID);    // your original logic
                            db.insertDog(dogID, name, breed, age, weight);  // NEW: save to DB
                            break;
                        }
                        case 'D':
                        {
                            cout << "Enter the dog ID to delete: ";
                            cin >> dogID;
                            List.NodeDelete(dogID);          // your original logic
                            db.deleteDog(dogID);             // NEW: delete from DB
                            break;
                        }
                        default:
                            cout << "You did not choose a valid input character\n";
                    }

                    if (User_input2 == 'Q') {
                        cout << "Returning to main screen.\n";
                        break;
                    }
                    cout << "Please input 'I' to insert, 'D' to delete, 'Q' to go back: ";
                    cin >> User_input2;
                    cout << endl;
                }
                break;
            }

            case 'V':
            {
                cout << "Please input 'S' to search, 'Q' to go back: ";
                cin >> User_input2;

                while (User_input2 != 'Q')
                {
                    if (User_input2 == 'S')
                    {
                        cout << "Enter the dog ID to search for: ";
                        cin >> dogID;
                        Dog* dogptr = List.searchNode(dogID);  // your original logic
                        if (dogptr == nullptr)
                            cout << "The dog you are looking for does not exist.\n";
                        else
                            cout << "ID: "     << dogID               << "\n"
                                 << "Name: "   << dogptr->getname()   << "\n"
                                 << "Breed: "  << dogptr->getbreed()  << "\n"
                                 << "Age: "    << dogptr->getAge()    << "\n"
                                 << "Weight: " << dogptr->getWeight() << " lbs\n";  // NEW
                    }
                    else
                        cout << "You did not choose a valid input character\n";

                    cout << "Please input 'S' to search, 'Q' to go back: ";
                    cin >> User_input2;
                    cout << endl;
                }

                if (User_input2 == 'Q')
                    cout << "Returning to main screen.\n";
                break;
            }
        }

        cout << "Please input 'E' for Employee, 'V' for Visitor, 'Q' to quit: ";
        cin >> User_input1;
        cout << endl;
    }

    return 0;
}
