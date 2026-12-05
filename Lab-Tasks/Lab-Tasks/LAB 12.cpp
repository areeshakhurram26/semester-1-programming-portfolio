//
//#include <iostream>
//#include <string>
//#include <iomanip>
//using namespace std;
//
//void displayMessage()
//{
//    cout << "Welcome to Programming Fundamentals" << endl;
//}
//
//void calculateTotal()
//{
//    int total = 500;
//    cout << "Total = " << total << endl;
//}
//
//int visits = 0;
//
//void increment()
//{
//    visits++;
//}
//
//void displayVisits()
//{
//    cout << "Visits = " << visits << endl;
//}
//
//void incrementByArgument(int& count)
//{
//    count++;
//}
//
//const int REGISTRATION_FEE = 500;
//
//int calculatePayable(int courseFee)
//{
//    return courseFee + REGISTRATION_FEE;
//}
//
//bool isValidMarks(int marks)
//{
//    if (marks >= 0 && marks <= 100)
//        return true;
//    else
//        return false;
//}
//
//bool isPositive(int number)
//{
//    if (number > 0)
//        return true;
//    else
//        return false;
//}
//
//void swapValues(int& a, int& b)
//{
//    int temp = a;
//    a = b;
//    b = temp;
//}
//
//void addBonusByValue(int marks)
//{
//    marks = marks + 5;
//}
//
//void addBonusByReference(int& marks)
//{
//    marks = marks + 5;
//}
//
//const double PI = 3.14159;
//
//double calculateArea(double side)
//{
//    return side * side;
//}
//
//double calculateArea(double length, double width)
//{
//    return length * width;
//}
//
//double calculateArea(double radius, char shape)
//{
//    return PI * radius * radius;
//}
//
//void displayRecord(int id)
//{
//    cout << "Student ID: " << id << endl;
//}
//
//void displayRecord(string name)
//{
//    cout << "Student Name: " << name << endl;
//}
//
//void displayRecord(int id, string name)
//{
//    cout << "Student ID: " << id << endl;
//    cout << "Student Name: " << name << endl;
//}
//
//int findMaximum(int a, int b)
//{
//    if (a > b)
//        return a;
//    else
//        return b;
//}
//
//int findMaximum(int a, int b, int c)
//{
//    int maximum = a;
//
//    if (b > maximum)
//        maximum = b;
//
//    if (c > maximum)
//        maximum = c;
//
//    return maximum;
//}
//
//double calculateDiscount(int price, int percentage)
//{
//    return price * percentage / 100.0;
//}
//
//double calculateDiscount(double price, double percentage)
//{
//    return price * percentage / 100.0;
//}
//
//int calculate(int a, int b)
//{
//    return a + b;
//}
//
//int calculate(int a, int b, char operation)
//{
//    return a * b;
//}
//
//double calculate(double a, double b)
//{
//    return a / b;
//}
//
//int main()
//{
//    int choice;
//
//    cout << "\nCHAPTER 6 LAB" << endl;
//    cout << "1. Local Variable" << endl;
//    cout << "2. Global Variable" << endl;
//    cout << "3. Global Constant" << endl;
//    cout << "4. Valid Marks Checker" << endl;
//    cout << "5. Positive Number Checker" << endl;
//    cout << "6. Swap Two Values" << endl;
//    cout << "7. Update Student Record" << endl;
//    cout << "8. Overloaded Area Calculator" << endl;
//    cout << "9. Overloaded Display Function" << endl;
//    cout << "10. Overloaded Maximum" << endl;
//    cout << "11. Different Data Types" << endl;
//    cout << "12. Calculator Using Overloading" << endl;
//
//    cout << "\nEnter question number: ";
//    cin >> choice;
//
//    switch (choice)
//    {
//    case 1:
//    {
//        displayMessage();
//        calculateTotal();
//        break;
//    }
//
//    case 2:
//    {
//        increment();
//        increment();
//        increment();
//
//        displayVisits();
//
//        int count = 0;
//
//        incrementByArgument(count);
//        incrementByArgument(count);
//        incrementByArgument(count);
//
//        cout << "Using argument = " << count << endl;
//
//        break;
//    }
//
//    case 3:
//    {
//        int courseFee;
//
//        cout << "Enter course fee: ";
//        cin >> courseFee;
//
//        cout << "Total payable = Rs. "
//            << calculatePayable(courseFee);
//
//        break;
//    }
//
//    case 4:
//    {
//        int marks;
//
//        cout << "Enter marks: ";
//        cin >> marks;
//
//        if (isValidMarks(marks))
//            cout << "Valid marks";
//        else
//            cout << "Invalid marks";
//
//        break;
//    }
//
//    case 5:
//    {
//        int number;
//        int count = 0;
//
//        for (int i = 1; i <= 5; i++)
//        {
//            cout << "Enter number " << i << ": ";
//            cin >> number;
//
//            if (isPositive(number))
//                count++;
//        }
//
//        cout << "Positive numbers = " << count;
//
//        break;
//    }
//
//    case 6:
//    {
//        int a, b;
//
//        cout << "Enter a and b: ";
//        cin >> a >> b;
//
//        cout << "Before swap: a = " << a
//            << ", b = " << b << endl;
//
//        swapValues(a, b);
//
//        cout << "After swap: a = " << a
//            << ", b = " << b << endl;
//
//        break;
//    }
//
//    case 7:
//    {
//        int marks1 = 70;
//        int marks2 = 70;
//
//        addBonusByValue(marks1);
//        addBonusByReference(marks2);
//
//        cout << "After pass by value = "
//            << marks1 << endl;
//
//        cout << "After pass by reference = "
//            << marks2 << endl;
//
//        break;
//    }
//
//    case 8:
//    {
//        double side = 4;
//        double length = 4, width = 6;
//        double radius = 3;
//
//        cout << fixed << setprecision(2);
//
//        cout << "Square area = "
//            << calculateArea(side) << endl;
//
//        cout << "Rectangle area = "
//            << calculateArea(length, width) << endl;
//
//        cout << "Circle area = "
//            << calculateArea(radius, 'C') << endl;
//
//        break;
//    }
//
//    case 9:
//    {
//        displayRecord(101);
//        displayRecord("Ayesha");
//        displayRecord(101, "Ayesha");
//
//        break;
//    }
//
//    case 10:
//    {
//        cout << "Maximum of two = "
//            << findMaximum(12, 25) << endl;
//
//        cout << "Maximum of three = "
//            << findMaximum(12, 25, 18) << endl;
//
//        break;
//    }
//
//    case 11:
//    {
//        cout << fixed << setprecision(2);
//
//        cout << "Integer discount = "
//            << calculateDiscount(1000, 10) << endl;
//
//        cout << "Double discount = "
//            << calculateDiscount(1000.0, 10.0) << endl;
//
//        break;
//    }
//
//    case 12:
//    {
//        int option;
//        int a, b;
//        double x, y;
//
//        cout << "\n1. Addition" << endl;
//        cout << "2. Multiplication" << endl;
//        cout << "3. Division" << endl;
//
//        cout << "Enter choice: ";
//        cin >> option;
//
//        if (option == 1)
//        {
//            cout << "Enter two integers: ";
//            cin >> a >> b;
//
//            cout << "Result = "
//                << calculate(a, b);
//        }
//        else if (option == 2)
//        {
//            cout << "Enter two integers: ";
//            cin >> a >> b;
//
//            cout << "Result = "
//                << calculate(a, b, 'M');
//        }
//        else if (option == 3)
//        {
//            cout << "Enter two numbers: ";
//            cin >> x >> y;
//
//            if (y == 0)
//                cout << "Cannot divide by zero";
//            else
//                cout << "Result = "
//                << calculate(x, y);
//        }
//        else
//        {
//            cout << "Invalid menu choice!";
//        }
//
//        break;
//    }
//
//    default:
//    {
//        cout << "Invalid question number!";
//    }
//    }
//
//    return 0;
//}
