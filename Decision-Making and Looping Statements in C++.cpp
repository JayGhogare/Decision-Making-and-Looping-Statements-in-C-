#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter an integer from 1 to 10: ";
    if (!(cin >> number)) {
        cout << "Invalid input. Please enter an integer." << endl;
        return 0;
    }

    // if-else decision with a nested if-else
    if (number >= 0) {
        if (number == 0) {
            cout << "The number is zero." << endl;
        } else if (number % 2 == 0) {
            cout << "The number is positive and even." << endl;
        } else {
            cout << "The number is positive and odd." << endl;
        }
    } else {
        cout << "The number is negative." << endl;
    }

    if (number < 1 || number > 10) {
        cout << "Loop demonstration is limited to numbers 1 to 10." << endl;
        return 0;
    }

    // for loop: entry-controlled; continue skips even values,
    // and break terminates the loop when i reaches 9.
    cout << "For loop (odd values before 9): ";
    for (int i = 1; i <= number; i++) {
        if (i % 2 == 0) {
            continue;
        }
        if (i == 9) {
            break;
        }
        cout << i << " ";
    }
    cout << endl;

    // while loop: entry-controlled countdown
    cout << "While loop countdown: ";
    int count = number;
    while (count > 0) {
        cout << count << " ";
        count--;
    }
    cout << endl;

    // do-while loop: exit-controlled; executes at least once
    cout << "Do-while loop: ";
    int j = 1;
    do {
        cout << j << " ";
        j++;
    } while (j <= 3);
    cout << endl;

    // Example of an infinite loop (not executed):
    // while (true) {
    //     cout << "Repeats forever";
    //     break; // break makes it stop
    // }

    return 0;
}

