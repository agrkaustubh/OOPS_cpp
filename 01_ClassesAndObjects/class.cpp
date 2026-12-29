#include<bits/stdc++.h>
using namespace std;

// Classes basically are used to create user defined data types

class Hero {
    // properties of that datatype, just like structure
    public:
    int health;
    int age;
};

//Access Modifiers:
//  Public- accessible all over the file
//  Private- only inside the class
//  Protected- 


int main(){
    Hero h1;
    cout << "size of h1:-" << sizeof(h1) << endl;

    Hero mridul;
    mridul.age = 20;
    mridul.health = 80;

    cout << "mridul's age " << mridul.age << " and health is " << mridul.health;
}

// empty class ke case me uska default size 1 hota hai