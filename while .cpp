#include <iostream>
using namespace std;

int main() {
    
    int guess;
    int tries;
    
    cout << "Cik ir 70 - 3 ? Atbildi ievadi : ";
    cin >> guess;
    cout << endl;
    
    while(guess !=67 && tries < 5){
        
        cout<<"NEPAREIZI KREKER 😶‍🌫️ Tev vel daži mēģinājumi"<<endl;
        cin >> guess;
        cout << endl;
    tries ++;

    }