//
// Created by ML201 on 3/6/2026.
//

#include "fizzbuzz.h"
#include <iostream>
using namespace std;

int main(){

    int n;

    while(true){
        cout << "Please enter a number between 10 and 100: ";
        cin >> n;

        if(n >= 10 && n <= 100)
            break;

        cout << "Invalid input" << endl;
    }

    int fizz = 0;
    int buzz = 0;
    int fizzbuzz = 0;

    for(int i = 1; i <= n; i++){

        if(i % 7 == 0)
            continue;

        if(i % 3 == 0 && i % 5 == 0){
            cout << "FizzBuzz" << endl;
            fizzbuzz++;
        }

        else if(i % 3 == 0){
            cout << "Fizz" << endl;
            fizz++;
        }

        else if(i % 5 == 0){
            cout << "Buzz" << endl;
            buzz++;
        }
        else{
            cout << i << endl;
        }
    }

    cout << "--- Summary --" << endl;
    cout << "Fizz count: " << fizz << endl;
    cout << "Buzz count: " << buzz << endl;
    cout << "FizzBuzz count: " << fizzbuzz << endl;

    return 0;
}