//#include <iostream>
//using namespace std;
//
//
//
//void welcome()
//{
//    cout << "Welcome to Programming Fundamentals Lab";
//}
//
//{
//    for (int i = 1; i <= 10; i++)
//    {
//        cout << num << " x " << i << " = " << num * i << endl;
//    }
//}
//void checkEvenOdd()
//{
//    int num;
//
//    cout << "Enter an integer: ";
//    cin >> num;
//
//    if (num % 2 == 0)
//    {
//        cout << num << " is Even";
//    }
//    else
//    {
//        cout << num << " is Odd";
//    }
//}
//
//int highestMark(int a, int b, int c)
//{
//    int highest;
//
//    if (a >= b && a >= c)
//    {
//        highest = a;
//    }
//    else if (b >= a && b >= c)
//    {
//        highest = b;
//    }
//    else
//    {
//        highest = c;
//    }
//
//    return highest;
//}
//
//
//int main()
//{
//    int units;
//    double bill, totalBill = 0;
//    int count = 0;
//
//    for (int i = 1; i <= 8; i++)
//    {
//        cout << "Enter units for room " << i << ": ";
//        cin >> units;
//
//        while (units < 0)
//        {
//            cout << "Invalid units! Enter again: ";
//            cin >> units;
//        }
//
//        if (units <= 100)
//        {
//            bill = units * 22;
//        }
//        else
//        {
//            bill = (100 * 22) + ((units - 100) * 30);
//        }
//
//        cout << "Room " << i << " Bill = Rs. " << bill << endl;
//
//        totalBill = totalBill + bill;
//
//        if (bill > 3000)
//        {
//            count++;
//        }
//    }
//
//    cout << "\nTotal Bill = Rs. " << totalBill << endl;
//    cout << "Rooms with bills above Rs. 3000 = " << count << endl;
//
//    return 0;
//}
//
//
//
//
//{
//    int steps, total = 0;
//    int highest = 0;
//    int highestDay = 0;
//    int targetDays = 0;
//
//    double average;
//
//    for (int day = 1; day <= 7; day++)
//    {
//        cout << "Enter steps for day " << day << ": ";
//        cin >> steps;
//
//        while (steps < 0 || steps > 50000)
//        {
//            cout << "Invalid steps! Enter again: ";
//            cin >> steps;
//        }
//
//        total = total + steps;
//
//        if (steps >= 10000)
//        {
//            targetDays++;
//        }
//
//        if (day == 1 || steps > highest)
//        {
//            highest = steps;
//            highestDay = day;
//        }
//    }
//
//    average = total / 7.0;
//
//    cout << "\nTotal steps = " << total << endl;
//    cout << "Daily average = " << average << endl;
//    cout << "Days reaching target = " << targetDays << endl;
//    cout << "Highest steps = " << highest << endl;
//    cout << "Highest steps recorded on day = " << highestDay << endl;
//
//    return 0;
//}
//
//
//{
//    welcome();
//
//    return 0;
//}
//{
//    int number;
//
//    cout << "Enter a number: ";
//    cin >> number;
//
//    multiplicationTable(number);
//
//    return 0;
//}
//int mark1, mark2, mark3;
//
//cout << "Enter marks of three students: ";
//cin >> mark1 >> mark2 >> mark3;
//
//cout << "Highest mark = "
//<< highestMark(mark1, mark2, mark3);
//
//return 0;
//}
//
//{
//    checkEvenOdd();
//
//    return 0;
//}