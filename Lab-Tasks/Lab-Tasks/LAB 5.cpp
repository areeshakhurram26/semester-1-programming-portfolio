#include <iostream>
using namespace std;

int main()
//{
//    int wholeNumber = 5;
//    double decimalNumber = 2.0;
//    double result;
//
//  
//    result = wholeNumber / decimalNumber;
//
//    cout << "Result: " << result << endl;
//
//    return 0;
//}
//
//{
//    short num = 32767;
//
//    cout << "Before overflow: " << num << endl;
//
//    num = num + 1;
//
//    cout << "After overflow: " << num << endl;
//
//    return 0;
//}
//
//{
//    int books;
//    int months;
//    double perMonth;
//
//    cout << "How many books do you plan to read? ";
//    cin >> books;
//
//    cout << "How many months will it take you to read them? ";
//    cin >> months;
//
//    perMonth = static_cast<double>(books) / months;
//
//    cout << "That is " << perMonth
//        << " books per month.\n";
//
//    return 0;
//}
//
//{
//    char ch = 'C';
//
//
//    cout << ch << " is " << (int)ch << endl;
//
// 
//    cout << ch << " is " << int(ch) << endl;
//
//    return 0;
//}
//
//{
//    char ch;
//
//
//    cout << "Strike any key to continue";
//    cin >> ch;
//
//    
//    cin.get();
//
//  
//    cout << "Strike any key to continue";
//    cin.get(ch);
//
//    return 0;
//}
//
//
//
//{
//    string name;
//    string city;
//
//    cout << "Please enter your name: ";
//    getline(cin, name);
//
//    cout << "Enter the city you live in: ";
//    getline(cin, city);
//
//    cout << "Hello, " << name << endl;
//    cout << "You live in " << city << endl;
//
//    return 0;
//}
//
//
//{
//    char ch;
//
//    cout << "This program has paused. Press Enter to continue.";
//    cin.get(ch);
//
//    cout << "It has paused a second time. Please press Enter again.";
//    ch = cin.get();
//
//    cout << "It has paused a third time. Please press Enter again.";
//    cin.get();
//
//    cout << "Thank you!";
//
//    return 0;
//
//}
//
//{
//    char ch;
//    int score;
//
//    cout << "Enter your test score: ";
//    cin >> score;
//
//
//    cin.ignore();
//
//    cin.ignore(10, '\n');
//
//    cout << "Press Enter to see your grade...";
//    cin.get(ch);
//
//    return 0;
//}
//
//{
//   
//    string state = "Texas";
//    int size = state.length();
//
//    cout << state << " has " << size << " characters." << endl;
//
//
//    string greeting1 = "Hello, ";
//    string greeting2;
//    string name1 = "Joe";
//    string name2 = "Smith";
//
//    greeting2 = greeting1 + name1;
//    greeting1 = greeting1 + name2;
//
//    cout << greeting2 << endl;
//    cout << greeting1 << endl;
//
//
//    string greeting3 = "Hello, ";
//    greeting3 += name2;
//
//    cout << greeting3 << endl;
//
//    return 0;
//}
//
//
//{
//    double s = 4.0;
//    double area, root, value;
//
//    area = pow(s, 2);
//    root = sqrt(16.0);
//    value = abs(-9);
//
//    cout << "Area is " << area << endl;
//    cout << "Square root is " << root << endl;
//    cout << "Absolute value is " << value << endl;
//
//    return 0;
//}
//
//{
//    int number;
//
//    srand(25);
//    number = rand();
//
//    cout << "Random number: " << number << endl;
//
//    return 0;
//}
//
//{
//    bool found = false;
//    int number = 45;
//
//    if (number == 45)
//    {
//        found = true;
//    }
//
//    if (found)
//    {
//        cout << "The number was found." << endl;
//    }
//    else
//    {
//        cout << "The number was not found." << endl;
//    }
//
//    return 0;
//}
//
//{
//    int x = 12, y = 5, z = -4;
//
//    cout << boolalpha;
//
//    cout << "(x > y) && (y > z) : "
//        << ((x > y) && (y > z)) << endl;
//
//    cout << "(x > y) && (z > y) : "
//        << ((x > y) && (z > y)) << endl;
//
//    cout << "(x <= z) || (y == z) : "
//        << ((x <= z) || (y == z)) << endl;
//
//    cout << "(x <= z) || (y != z) : "
//        << ((x <= z) || (y != z)) << endl;
//
//    cout << "!(x >= z) : "
//        << (!(x >= z)) << endl;
//
//    return 0;
//}
//
//
//{
//    char employed, recentGrad;
//
//    cout << "Are you employed? (Y/N) ";
//    cin >> employed;
//
//    cout << "Did you graduate in the past two years? (Y/N) ";
//    cin >> recentGrad;
//
//    if (employed == 'Y' && recentGrad == 'Y')
//    {
//        cout << "You qualify for the special "
//            << "interest rate.\n";
//    }
//    else
//    {
//        cout << "You must be employed and have\n"
//            << "graduated from college in the\n"
//            << "past two years to qualify.\n";
//    }
//
//    return 0;
//}
//
//{
//    const int MIN_INCOME = 30000;
//    const int MIN_YEARS = 2;
//
//    int income, years;
//
//    cout << "Enter your annual income: ";
//    cin >> income;
//
//    cout << "Enter the number of years employed: ";
//    cin >> years;
//
//    if (!(income >= MIN_INCOME || years > MIN_YEARS))
//    {
//        cout << "You must earn at least $"
//            << MIN_INCOME << " or have been "
//            << "employed more than " << MIN_YEARS
//            << " years.\n";
//    }
//    else
//    {
//        cout << "You qualify.\n";
//    }
//
//    return 0;
//}
//
//
//
//{
//    int grade;
//
//    cout << "Enter a grade: ";
//    cin >> grade;
//
//    // Check if value is inside a range
//    if (grade >= 0 && grade <= 100)
//    {
//        cout << "Valid grade";
//    }
//
//    // Check if value is outside a range
//    if (grade <= 0 || grade >= 100)
//    {
//        cout << "Invalid grade";
//
//
//    }
//
//    {
//        const int MIN_SCORE = 0;
//        const int MAX_SCORE = 100;
//
//        const int A_SCORE = 90;
//        const int B_SCORE = 80;
//        const int C_SCORE = 70;
//        const int D_SCORE = 60;
//
//        int testScore;
//
//        cout << "Enter your numeric test score and I will\n"
//            << "tell you the letter grade you earned: ";
//
//        cin >> testScore;
//
//        if (testScore >= MIN_SCORE && testScore <= MAX_SCORE)
//        {
//            if (testScore >= A_SCORE)
//            {
//                cout << "Your grade is A.\n";
//            }
//            else if (testScore >= B_SCORE)
//            {
//                cout << "Your grade is B.\n";
//            }
//            else if (testScore >= C_SCORE)
//            {
//                cout << "Your grade is C.\n";
//            }
//            else if (testScore >= D_SCORE)
//            {
//                cout << "Your grade is D.\n";
//            }
//            else
//            {
//                cout << "Your grade is F.\n";
//            }
//        }
//        else
//        {
//            cout << "That is an invalid score. Run the program\n"
//                << "again and enter a value in the range of\n"
//                << MIN_SCORE << " through " << MAX_SCORE << ".\n";
//        }
//
//        return 0;
//    }
//
//
//    {
//        int num1 = 5;
//        int num2 = 2;
//        double num3 = 2.0;
//
//        // Integer division
//        cout << "Integer division: " << num1 / num2 << endl;
//
//        // Division of int by double
//        cout << "Double division: " << num1 / num3 << endl;
//
//        return 0;
//    }
//
//
//
//    {
//        unsigned short num = 0;
//
//        cout << "Before underflow: " << num << endl;
//
//        num = num - 1;
//
//        cout << "After underflow: " << num << endl;
//
//        return 0;
//    }
//
//
//
//    {
//        int num1, num2;
//        double result;
//
//        cout << "Enter first number: ";
//        cin >> num1;
//
//        cout << "Enter second number: ";
//        cin >> num2;
//
//        result = static_cast<double>(num1) / num2;
//
//        cout << "Result: " << result << endl;
//
//        return 0;
//    }