//
//  Dog.hpp
//  Data Project 1
//
//  Created by Alicia Tomaszewski  on 2/14/26.
//

#ifndef Dog_hpp
#define Dog_hpp
#include <string>
using namespace std;

class Dog
{
private:
    int age;
    string name;
    string breed;
    float weight;  // NEW

public:
    Dog(string name, string breed, int age, float weight = 0.0f);

    int getAge();
    float getWeight();  // NEW
    string getname();
    string getbreed();
};

#endif
