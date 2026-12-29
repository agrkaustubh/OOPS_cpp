#include<bits/stdc++.h>
using namespace std;

class hero{
    public:

    int health;
    int age;

    hero(){
        cout << " constructor is this " << endl;
    }

    //parameterised constructor
    hero(int health, int age){
        cout << "this ->" << this << endl;
        this -> health = health;
        this -> age = age;
    }

    void print(){
        cout << age << endl;
    }
};


int main(){
    hero ramesh(70, 50);

    ramesh.print();
}