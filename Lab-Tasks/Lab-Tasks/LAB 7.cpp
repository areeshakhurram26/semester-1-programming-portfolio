#include <iostream>
using namespace std;

int main()
//{
//    int units;
//    double bill;
//
//    cout << "Enter electricity units consumed: ";
//    cin >> units;
//
//    if (units < 0)
//    {
//        cout << "Invalid Units Entered!";
//    }
//    else if (units <= 100)
//    {
//        bill = units * 15;
//        cout << "Total Bill = Rs. " << bill;
//    }
//    else if (units <= 200)
//    {
//        bill = units * 22;
//        cout << "Total Bill = Rs. " << bill;
//    }
//    else
//    {
//        bill = units * 30;
//        cout << "Total Bill = Rs. " << bill;
//    }
//
//    return 0;
//}


//{
//    int choice, quantity;
//    int price, subtotal;
//    int grandTotal = 0;
//    string itemName;
//
//    while (true)
//    {
//        cout << "Campus Cafeteria Menu" << endl;
//        cout << "1. Burger (Rs. 250)" << endl;
//        cout << "2. Pizza Slice (Rs. 300)" << endl;
//        cout << "3. Sandwich (Rs. 180)" << endl;
//        cout << "4. Coffee (Rs. 120)" << endl;
//        cout << "0. Exit" << endl;
//
//        cout << "Enter your choice: ";
//        cin >> choice;
//
//        if (choice == 0)
//        {
//            break;
//        }
//
//        switch (choice)
//        {
//        case 1:
//            itemName = "Burger";
//            price = 250;
//            break;
//
//        case 2:
//            itemName = "Pizza Slice";
//            price = 300;
//            break;
//
//        case 3:
//            itemName = "Sandwich";
//            price = 180;
//            break;
//
//        case 4:
//            itemName = "Coffee";
//            price = 120;
//            break;
//
//        default:
//            cout << "Invalid Menu Item Selected!" << endl;
//            continue;
//        }
//
//        cout << "Enter quantity: ";
//        cin >> quantity;
//
//        if (quantity <= 0)
//        {
//            cout << "Invalid Quantity! Please enter a positive quantity." << endl;
//            continue;
//        }
//
//        subtotal = price * quantity;
//        grandTotal += subtotal;
//
//        cout << quantity << " x " << itemName
//            << " = Rs. " << subtotal << endl;
//
//        cout << "Unit Price = Rs. " << price << endl;
//    }
//
//    cout << "Grand Total = Rs. " << grandTotal << endl;
//
//    return 0;
//}


//{
//    float GPA;
//    double income;
//    char warning;
//
//    cout << "Enter GPA: ";
//    cin >> GPA;
//
//    cout << "Enter Annual Family Income: ";
//    cin >> income;
//
//    cout << "Any Disciplinary Warning? (Y/N): ";
//    cin >> warning;
//
//    if (warning == 'Y' || warning == 'y')
//    {
//        cout << "Not Eligible due to disciplinary record.";
//    }
//    else if (warning == 'N' || warning == 'n')
//    {
//        if (GPA >= 3.5)
//        {
//            if (income <= 600000)
//            {
//                cout << "100% Merit-Need Scholarship";
//            }
//            else
//            {
//                cout << "50% Merit Scholarship";
//            }
//        }
//        else if (GPA >= 3.0 && GPA < 3.5)
//        {
//            if (income <= 400000)
//            {
//                cout << "Interest-Free Student Loan";
//            }
//            else
//            {
//                cout << "Standard Fee Scheme Applicable";
//            }
//        }
//        else
//        {
//            cout << "Academic Criteria Not Met";
//        }
//    }
//    else
//    {
//        cout << "Invalid Disciplinary Warning Input!";
//    }
//
//    return 0;
//}



//{
//    const int correctPIN = 4321;
//
//    int pin;
//    int attempts = 0;
//    bool isAuthenticated = false;
//
//    while (attempts < 3)
//    {
//        cout << "Enter your 4-digit PIN: ";
//        cin >> pin;
//
//        attempts++;
//
//        if (pin == correctPIN)
//        {
//            isAuthenticated = true;
//            cout << "PIN Verified Successfully!" << endl;
//            break;
//        }
//        else
//        {
//            cout << "Incorrect PIN!" << endl;
//        }
//    }
//
//    if (isAuthenticated == false)
//    {
//        cout << "Card Blocked! Contact Admin";
//    }
//    else
//    {
//        int number;
//        int digit;
//        int reversed = 0;
//
//        cout << "Enter account secret code: ";
//        cin >> number;
//
//        while (number > 0)
//        {
//            digit = number % 10;
//            reversed = reversed * 10 + digit;
//            number = number / 10;
//        }
//
//        cout << "Reversed: " << reversed;
//    }
//
//    return 0;
//}


//{
//    int N;
//    int score;
//    int total = 0;
//    int passed = 0;
//    int failed = 0;
//    int validCount = 0;
//
//    cout << "Enter total number of students: ";
//    cin >> N;
//
//    for (int i = 1; i <= N; i++)
//    {
//        cout << "\nEnter marks for student " << i << ": ";
//        cin >> score;
//
//        if (score < 0 || score > 100)
//        {
//            cout << "Invalid Marks! Skipped from average" << endl;
//            continue;
//        }
//
//        total += score;
//        validCount++;
//
//        if (score >= 90)
//        {
//            cout << "Grade: A" << endl;
//        }
//        else if (score >= 80)
//        {
//            cout << "Grade: B" << endl;
//        }
//        else if (score >= 70)
//        {
//            cout << "Grade: C" << endl;
//        }
//        else if (score >= 60)
//        {
//            cout << "Grade: D" << endl;
//        }
//        else
//        {
//            cout << "Grade: F" << endl;
//        }
//
//        if (score >= 60)
//        {
//            passed++;
//        }
//        else
//        {
//            failed++;
//        }
//    }
//
//    if (validCount > 0)
//    {
//        double average = static_cast<double>(total) / validCount;
//
//        cout << "Class Average = " << average << endl;
//    }
//    else
//    {
//        cout << "No valid marks entered." << endl;
//    }
//
//    cout << "Total Passed = " << passed << endl;
//    cout << "Total Failed = " << failed << endl;
//
//    return 0;
//}


