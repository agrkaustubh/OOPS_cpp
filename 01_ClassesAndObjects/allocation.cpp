#include<bits/stdc++.h>
using namespace std;

class hero{
    public:
    int health;
    char intial;

    void setintial(char c){
        intial = c;
    }
    void sethealth(int h){
        health = h;
    }
    
};

int main(){

    //STATIC ALLOCATION
    hero mridul;

    mridul.sethealth(80);
    mridul.setintial('m');
    

    //DYNAMIC ALLOCATION
    hero *agr;

    (*agr).sethealth(57);
    (*agr).setintial('A');
    
    cout << "health of mridul:- " << agr->health << " and intial is:- " << (*agr).intial << endl;
    //(*agr).initial wala method is destructuring

    cout << "health of mridul:- " << mridul.health << " and intial is:- "
    << mridul.intial<< endl;
}