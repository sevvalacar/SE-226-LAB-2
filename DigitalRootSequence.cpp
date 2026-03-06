//
// Created by ML201 on 3/6/2026.
//

#include "DigitalRootSequence.h"
#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Please enter a positive integer greater than 9: ";
    cin >> n;

    int current = n;
    int steps = 0;

    while(current >= 10){
        int digit_sum = 0;
        int temp = current;

        while(temp > 0){
            digit_sum += temp % 10;
            temp /= 10;
        }

        cout << current << " -> ";
        current = digit_sum;
        steps++;
    }

    cout << current << endl;
    cout << "Final value: " << current << endl;
    cout << "Total steps: " << steps << endl;

    return 0;
}