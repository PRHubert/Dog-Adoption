//
//  Dog.cpp
//  Data Project 1
//
//  Created by Alicia Tomaszewski  on 2/14/26.
//
#include "Dog.hpp"
#include <string>
using namespace std;
    /* When the object is created this constructor
     * will prompt the user into applying the information
     * about the dog such as : Animal ID, Name, Breed, etc */

#include <iostream>


    /* When the object is created this constructor
     * will prompt the user into applying the information
     * about the dog such as : Animal ID, Name, Breed, etc. */

    

     Dog::Dog( std::string name, std::string breed, int age)
    {
        this->name = name;
        this->breed = breed;
        this->age = age;
       
    }

    
    
