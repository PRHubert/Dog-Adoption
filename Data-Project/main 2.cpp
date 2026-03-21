#include <iostream>
#include "linkedlist.hpp"
#include "Dog.hpp"
#include "Node.hpp"
using namespace std;

/* Main will contain switch statement that asks
 * user to a key to inset dog object, delete dog object,
 * or update an object.
 *
 *template class for link list
 */

int main() {
    LinkedList<int>doglist;
    
    
    /* Include switch statement that accepts
     * characters from the user */
    // Characters 'I' for insert, 'U' for update, and 'D' for delete, Q for quit
    cout << "Please input the Characters 'I' for insert, "
         << "'U' for update, 'S' for search, 'D' for delete,"
         << " Q for quit:" << endl;
    cin >> input;
    char User_input1 = '\0';
    char User_input2 = '\0';
    int dogID, age;
    string name;
    string breed;
    
    // Characters 'E' for Employee, 'V' for Visitor, Q for quit
    cout<< "Please input the Character 'E' if you are an"
    << " Employee, 'V' if you are a visitor, or 'Q' "
    << "to go back to main screen:";
    cin >> User_input1;
    cout << endl;
    
    while(User_input1 != 'Q')
    {
        //Need to insert more code
        switch(input)
        {
            case 'I':
                cout << "Enter the new dog's id number: ";
                cin >> dogID;
                doglist.NodetoFront(dogID);
                break;
            case 'S':
                cout<<"Enter the dog's id number that you would like to search for: ";
                cin >> dogID;
                if(doglist.searchNode(dogID)!=nullptr){
                    cout<<"Dog with id " << dogID << " found." <<endl;
                }
                else
                    cout<<"Dog with id " << dogID << " not found." <<endl;
                break;
            case 'U':
                cout<<"Enter the dog's id number and their new id number: ";
                cin >> dogID;
                cin >> valueNew;
                doglist.updateNode(dogID, valueNew);
                break;
            case 'D':
                cout << "Enter which dog's id number you would like to delete: ";
                cin >> dogID;
                doglist.NodeDelete(dogID);
                break;
            default:
                cout<<"You did not choose a valid input character"<<endl;
        LinkedList<Dog,int> List;
        switch(User_input1){
                
            case 'E':{
                cout << "Please input the Characters 'I' for insert new dog, 'D' to "
                << "delete dog information, and 'Q' to go back to the main"
                << " screen:";
                cin >> User_input2;
                cout << endl;
                
                while(User_input2 != 'Q')
                {
                    switch(User_input2)
                    {
                        case 'I':
                        {
                            cout << "Please Create an An Animal Id:";
                            cin >> dogID;
                            cout << "Please input animal name:";
                            cin >> name;
                            cout << "Please input dog breed:";
                            cin >> breed;
                            cout << "Please input the Dog's Age:";
                            cin >> age;
                            Dog dog(name, breed, age);
                            List.NodetoFront(dog,dogID);
                            break;
                        }
                        case 'D':
                        {
                            cout << "Enter which dog's id number you would like to delete: ";
                            cin >> dogID;
                            List.NodeDelete(dogID);
                            break;
                            
                        }
                        default:
                            cout<<"You did not choose a valid input character"<<endl;
                            
                    }
                    if(User_input2 == 'Q')
                    {
                        cout << "Returning to main screen." <<endl;
                        break;
                    }
                    cout << "Please input the Characters 'I' for insert new dog, 'D' to "
                    << "delete dog information, and 'Q' to go back to the main"
                    << " screen:";
                    cin >> User_input2;
                    cout << endl;
                }
                
            }
            case 'V':
            {
                cout << "Please input the Characters 'S' to search for a dog,"
                << " or 'Q' to go back to the main screen:";
                cin >> User_input2;
                while(User_input2 != 'Q')
                {
                    
                    if(User_input2 =='S'){
                        cout<<"Enter the dog's id number that you would like to search for: ";
                        cin >> dogID;
                        List.searchNode(dogID);
                    }
                    else
                        cout<<"You did not choose a valid input character"<<endl;
                    
                    cout << "Please input the Characters 'S' to search for a dog,"
                    << " or 'Q' to go back to the main screen:";
                    cin >> User_input2;
                    cout << endl;
                    
                }
                if(User_input1 == 'Q')
                    cout << "You have Quit." <<endl;
                break;
                
                
            }
                
        }
        cout << "Please input the Characters 'I' for insert, "
                 << "'U' for update, 'S' for search, 'D' for delete,"
                 << " Q for quit:" << endl;
        cin >> input;
    }
        cout << "You have Quit." <<endl;
    
        
    }
    return 0;
}
