//Getter and Setter:  works only when private access modifier.
#include<bits/stdc++.h>
using namespace std;

class game{
    public:
    int lifes = 5;
    string char_name;
    string ability;

    int getlifes(){
        return lifes;
    }

    string getcharacterName(){
        return char_name;
    }

    string getability(){
        return ability;
    }

    void setcharactername(string character){
        char_name = character;
    }
    void setAbility(string ab){
        ability =ab;
    }

};

int main(){
    game tekken;

    tekken.setcharactername("gojo");
    tekken.setAbility("punch on jump");

    cout << "character ability: " << tekken.ability;
}