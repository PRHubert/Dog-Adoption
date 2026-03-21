//
//  LinkedList.hpp
//  Data Project 1
//

//

#ifndef LinkedList_hpp
#define LinkedList_hpp

#include <iostream>
#include "Node.hpp"
#include "Dog.hpp"
using namespace std;

/* This header file contains the LinkedList
 * template that will take nodes that contain
 * dog objects as data and assign the nodes to
 * the list. */

template <typename T, typename W>
class LinkedList
{
    
private:
    Node<T,W>* head;
    int dogID;
public:
    
    LinkedList()
    {
        head = nullptr;
    }
    
    /* Inserts node to the front of the linked
     * list. */
    void NodetoFront(T data,W id)
    {

        Node<T>* newnode = new Node<T>(object);

        // Need to Insert code to assign the node to the list alphabetically
        Node<T,W>* newnode = new Node<T,W>(data,id);
        newnode->object = data;
        newnode->ID = id;
        newnode->next = head;
        head = newnode;
    }
    // create function to delete node
    void NodeDelete(T valueToDelete){
        Node<T>* current = head;
        Node<T>* prev = nullptr;
        while(current != nullptr && current->object != valueToDelete){
    void NodeDelete(int valueToDelete){
        Node<T,W>* current = head;
        Node<T,W>* prev = head;
        while(current != nullptr && (current->ID != valueToDelete)){
            prev = current;
            current = current->next;
            
        }
        if(current == nullptr)
        if(current->ID == valueToDelete)
        {
            cout<<"There was no node to delete"<<endl;
            return;
        }
        if(prev==nullptr)
            head = current->next;
        else
            prev->next = current->next;
        delete current;
            
    }
    
    // create function to  update node
    void updateNode(T valueToUpdate, T newValue){
        T* currentVal = searchNode(valueToUpdate);
        if(currentVal != nullptr){
            *currentVal = newValue;
        }
        else
            cout << "Value not found" <<endl;
    }
    // create function to search node
    T* searchNode(T valueToFind){
        Node<T>* current = head;
        while(current != nullptr){
            if(current->object==valueToFind){
                return &current->object;
            }
            else
                current = current->next;
        }
        return nullptr;
    /*void updateNode(T valueToUpdate, T newValue){
        searchNode(valueToUpdate);
     
      //needs code added that uses the pointer returned from searchNode to then update the value with newValue
    }*/
    // create function to search node
    int* searchNode(int valueToFind){
        Node<T,W>* current = head;
        while(current != nullptr){
            if(current->ID)
                break;
        }
        return &current->ID;
    }
    //destructor for linked list
    
    ~LinkedList(){
        Node<T,W>* nextnode;
        Node<T,W>* current = head;
        while(current!= nullptr){
            nextnode = current->next;
            delete current;
            current = nextnode;
        }
    }
    
    
};


    

#endif /* LinkedList_hpp */
