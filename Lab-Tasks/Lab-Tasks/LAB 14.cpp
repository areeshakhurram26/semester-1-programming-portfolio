
#include <iostream>
using namespace std;

int calculatePower(int base, int exponent) {
    if (exponent == 0) {
        return 1;
    }

    return base * calculatePower(base, exponent - 1);
}

int sumDigits(int number) {
    if (number == 0) {
        return 0;
    }

    return (number % 10) + sumDigits(number / 10);
}

int linearSearch(int rollNumbers[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (rollNumbers[i] == key) {
            return i;
        }
    }

    return -1;
}

void bubbleSort(int prices[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (prices[j] > prices[j + 1]) {
                int temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }
}

int main() {
    int choice;

    cout << "1. Recursive Power Calculator" << endl;
    cout << "2. Recursive Sum of Digits" << endl;
    cout << "3. Linear Search" << endl;
    cout << "4. Bubble Sort" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {

    case 1: {
        int base, exponent;

        cout << "Enter base: ";
        cin >> base;

        cout << "Enter exponent: ";
        cin >> exponent;

        if (exponent < 0) {
            cout << "Exponent must be non-negative.";
        }
        else {
            cout << base << " raised to the power "
                << exponent << " = "
                << calculatePower(base, exponent);
        }

        break;
    }

    case 2: {
        int number;

        cout << "Enter a positive integer: ";
        cin >> number;

        if (number <= 0) {
            cout << "Please enter a positive integer.";
        }
        else {
            cout << "Sum of digits = " << sumDigits(number);
        }

        break;
    }

    case 3: {
        int rollNumbers[10] = {
            102, 115, 108, 121, 135,
            140, 118, 150, 127, 132
        };

        int key;

        cout << "Roll numbers: ";

        for (int i = 0; i < 10; i++) {
            cout << rollNumbers[i] << " ";
        }

        cout << endl;
        cout << "Enter roll number to search: ";
        cin >> key;

        int result = linearSearch(rollNumbers, 10, key);

        if (result == -1) {
            cout << "Roll number not found.";
        }
        else {
            cout << "Roll number found at position "
                << result + 1;
        }

        break;
    }

    case 4: {
        int prices[8] = {
            450, 120, 800, 275, 150, 620, 340, 90
        };

        cout << "Original prices: ";

        for (int i = 0; i < 8; i++) {
            cout << prices[i] << " ";
        }

        bubbleSort(prices, 8);

        cout << endl;
        cout << "Sorted prices: ";

        for (int i = 0; i < 8; i++) {
            cout << prices[i] << " ";
        }

        break;
    }

    default:
        cout << "Invalid choice.";
    }

    return 0;
}
