#include<bits/stdc++.h>
using namespace std;

class Hero{
    public:
    int health;
    string name;

    Hero(){
        // cout << "its a constructor" << endl;
        cout << "this->" << this << endl;
    }
};

int main(){
    Hero ramesh; //statically

    // Hero *h = new Hero(); //dynamically

    cout << "ramesh's address " << &ramesh;
}