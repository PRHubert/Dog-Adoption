//
//  Dog.hpp
//  Data Project 1
//
//  Created by Alicia Tomaszewski  on 2/14/26.
//

#ifndef Dog_hpp
#define Dog_hpp
#include <string>
#include <iostream>
#include <string>
using namespace std;
class Dog{
public:
    int dogID;
    string dogName;
    string dogBreed;
    double dogCost;
    int dogAge;
    /* When the object is created this constructor
     * will prompt the user into applying the information
     * about the dog such as : Animal ID, Name, Breed, etc */
};
class Dog
{
    
private:
    
    int age;
    std::string name;
    std::string breed;
    
public:
    
    
    Dog(std::string name, std::string breed, int age);
    
};

#endif /* Dog_hpp */
