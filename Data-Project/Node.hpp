//
//  Node.hpp
//  Data Project 1
//
//
//

#ifndef Node_hpp
#define Node_hpp

/* This code contains the node template for the linked list data structure.
 * This data type takes a dog object and */
#include <iostream>
#include "Dog.hpp"

template <typename T, typename W>
class Node
{
    
public:
    
    T object;
    W ID;
    Node<T,W>* next;
    
    
    Node(T object, W ID)
    : object(object), ID(ID), next(nullptr)
    {};

    
    
};
#endif /* Node_hpp */
