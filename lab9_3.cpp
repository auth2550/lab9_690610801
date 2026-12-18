#include <iostream>
#include <string>
using namespace std;
int main(){
    int age,height;
    long long bounty;

    cout << "Enter your age: ";
    cin >> age;

    if(age <= 25){
        cout << "Enter your height: ";
        cin >> height;
        if(height < 100){
            cout << "Your character = Chopper\n";
        }
        else if(height < 180){
            cout << "Your character = Usopp\n";
        }
        else{
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty <= 1100000000){
                cout << "Your character = Sanji\n";
            }
            else{
                cout << "Your character = Zoro\n";
            }
        }
    }
    else if(age > 25 && age <= 60){
        cout << "Enter your bounty: ";
        cin >> bounty;
        if(bounty > 500000000){
            cout << "Your character = Jinbe\n";
        }
        else{
            cout << "Your character = Franky\n";
        }
    }
    else{
        cout << "Your character = Brook\n";
    }
}