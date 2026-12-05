#include <iostream>
using namespace std;

//void displayWelcome()
//{
//    cout << "Welcome to Programming Fundamentals Lab";
// 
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

//void multiplicationTable(int num)
//{
//    for (int i = 1; i <= 10; i++)
//    {
//        cout << num << " x " << i << " = "
//            << num * i << endl;
//    }
//}

//int findHighest(int a, int b, int c)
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


//{
//    char grade;
//
//    if (percentage >= 80)
//    {
//        grade = 'A';
//    }
//    else if (percentage >= 70)
//    {
//        grade = 'B';
//    }
//    else if (percentage >= 60)
//    {
//        grade = 'C';
//    }
//    else
//    {
//        grade = 'F';
//    }
//
//    return grade;
//}

//{
//    int area;
//
//    area = length * width;
//
//    return area;
//}
//
//int calculatePerimeter(int length, int width)
//{
//    int perimeter;
//
//    perimeter = 2 * (length + width);
//
//    return perimeter;
//}
//

int main()
//{
//    int units;
//    double bill;
//    double totalBill = 0;
//    int count = 0;
//
//    for (int i = 1; i <= 8; i++)
//    {
//        cout << "Enter units for room " << i << ": ";
//        cin >> units;
//
//        
//        while (units < 0)
//        {
//            cout << "Invalid units! Please enter again: ";
//            cin >> units;
//        }
//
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
//        cout << "Bill for Room " << i << " = Rs. " << bill << endl;
//
//        totalBill = totalBill + bill;
//
//        if (bill > 3000)
//        {
//            count++;
//        }
//    }
//
//    cout << "\nTotal Bill for All Rooms = Rs. " << totalBill << endl;
//    cout << "Rooms with Bill Above Rs. 3000 = " << count << endl;
//
//    return 0;
//}


//{
//    int steps;
//    int totalSteps = 0;
//    int targetDays = 0;
//    int highestSteps = 0;
//    int highestDay = 0;
//    double average;
//
//    for (int day = 1; day <= 7; day++)
//    {
//        cout << "Enter steps for day " << day << ": ";
//        cin >> steps;
//
//        // Validate step count
//        while (steps < 0 || steps > 50000)
//        {
//            cout << "Invalid step count! Enter again: ";
//            cin >> steps;
//        }
//
//        // Calculate total
//        totalSteps = totalSteps + steps;
//
//        // Count days reaching target
//        if (steps >= 10000)
//        {
//            targetDays++;
//        }
//
//        // Find highest step count
//        if (day == 1 || steps > highestSteps)
//        {
//            highestSteps = steps;
//            highestDay = day;
//        }
//    }
//
//    // Calculate average
//    average = static_cast<double>(totalSteps) / 7;
//
//    cout << "Total Steps = " << totalSteps << endl;
//    cout << "Daily Average = " << average << endl;
//    cout << "Days Reaching 10000 Steps = " << targetDays << endl;
//    cout << "Highest Steps = " << highestSteps << endl;
//    cout << "Highest Steps Recorded on Day = " << highestDay << endl;
//
//    return 0;
//}



//{
//    displayWelcome();
//
//    return 0;
//}

//{
//    int num;
//
//    cout << "Enter a number: ";
//    cin >> num;
//
//    multiplicationTable(num);
//
//    return 0;
//}


//{
//    int a, b, c;
//    int result;
//
//    cout << "Enter marks of three students: ";
//    cin >> a >> b >> c;
//
//    result = findHighest(a, b, c);
//
//    cout << "Highest mark = " << result;
//
//    return 0;
//}

//{
//    checkEvenOdd();
//
//    return 0;
//}
//
//{
//    float percentage;
//    char result;
//
//    cout << "Enter percentage: ";
//    cin >> percentage;
//
//    result = calculateGrade(percentage);
//
//    cout << "Grade = " << result;
//
//    return 0;
//}

//{
//    int length, width;
//    int area, perimeter;
//
//    cout << "Enter length: ";
//    cin >> length;
//
//    cout << "Enter width: ";
//    cin >> width;
//
//    area = calculateArea(length, width);
//    perimeter = calculatePerimeter(length, width);
//
//    cout << "Area = " << area << endl;
//    cout << "Perimeter = " << perimeter << endl;
//
//    return 0;
//}

