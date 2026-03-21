//
//  Dog.cpp
//  Data Project 1
//
//  Created by Alicia Tomaszewski  on 2/14/26.
//
#include "Dog.hpp"
#include <iostream>
using namespace std;

Dog::Dog(string name, string breed, int age, float weight)
{
    this->name   = name;
    this->breed  = breed;
    this->age    = age;
    this->weight = weight;
}

int    Dog::getAge()    { return age;    }
float  Dog::getWeight() { return weight; }
string Dog::getname()   { return name;   }
string Dog::getbreed()  { return breed;  }
    
    
