#include<iostream>
using namespace std;

// Classes basically are used to create user defined data types

class Hero {
    // properties of that datatype, just like structure

    int health;
};

int main(){
    Hero h1;
    cout << "size of h1:-" << sizeof(h1);
}