#include <iostream>
using namespace std;

int main()
//{
//    int n, i, s, j;
//
//    cout << "Enter rows: ";
//    cin >> n;
//
//    for (i = 1; i <= n; i++)
//    {
//        // Print leading spaces
//        for (s = 1; s <= n - i; s++)
//        {
//            cout << " ";
//        }
//
//        // Print stars
//        for (j = 1; j <= 2 * i - 1; j++)
//        {
//            cout << "*";
//        }
//
//        cout << endl;
//    }
//
//    return 0;
//}



//{
//    int N, num, divisor, isPrime;
//
//    cout << "Enter N: ";
//    cin >> N;
//
//    num = 2;
//
//    cout << "Prime numbers: ";
//
//    while (num <= N)
//    {
//        isPrime = 1;
//        divisor = 2;
//
//        while (divisor <= num / 2)
//        {
//            if (num % divisor == 0)
//            {
//                isPrime = 0;
//            }
//
//            divisor++;
//        }
//
//        if (isPrime == 1)
//        {
//            cout << num << " ";
//        }
//
//        num++;
//    }
//
//    return 0;
//}



//{
//    int n, i, marks, total;
//    double average;
//    char choice;
//
//    do
//    {
//        // Validate number of subjects
//        do
//        {
//            cout << "Enter number of subjects (1-8): ";
//            cin >> n;
//
//        } while (n < 1 || n > 8);
//
//        total = 0;
//
//        // Input marks for each subject
//        for (i = 1; i <= n; i++)
//        {
//            do
//            {
//                cout << "Marks of subject " << i << " (0-100): ";
//                cin >> marks;
//
//            } while (marks < 0 || marks > 100);
//
//            total = total + marks;
//        }
//
//        // Calculate average
//        average = static_cast<double>(total) / n;
//
//        cout << "Total = " << total << endl;
//        cout << "Average = " << average << endl;
//
//        // Assign grade
//        if (average >= 80)
//        {
//            cout << "Grade: A" << endl;
//        }
//        else if (average >= 60)
//        {
//            cout << "Grade: B" << endl;
//        }
//        else if (average >= 40)
//        {
//            cout << "Grade: C" << endl;
//        }
//        else
//        {
//            cout << "Grade: F" << endl;
//        }
//
//        cout << "Check another student? (y/n): ";
//        cin >> choice;
//
//    } while (choice == 'y' || choice == 'Y');
//
//    cout << "Program ended";
//
//    return 0;
//}



//{
//    int n;
//
//    cout << "Enter number of rows: ";
//    cin >> n;
//
//    for (int i = n; i >= 1; i--)
//    {
//        for (int j = 1; j <= i; j++)
//        {
//            cout << j << " ";
//        }
//
//        cout << endl;
//    }
//
//    return 0;
//}




//{
//    for (int i = 1; i <= 10; i++)
//    {
//        for (int j = 1; j <= 10; j++)
//        {
//            cout << setw(5) << i * j;
//        }
//
//        cout << endl;
//    }
//
//    return 0;
//}



//{
//    int n;
//
//    cout << "Enter size of square: ";
//    cin >> n;
//
//    for (int i = 1; i <= n; i++)
//    {
//        for (int j = 1; j <= n; j++)
//        {
//            if (i == 1 || i == n || j == 1 || j == n)
//            {
//                cout << "*";
//            }
//            else
//            {
//                cout << " ";
//            }
//        }
//
//        cout << endl;
//    }
//
//    return 0;
//}



//{
//    int N;
//
//    cout << "Enter N: ";
//    cin >> N;
//
//    for (int i = 1; i <= N; i++)
//    {
//        int factorial = 1;
//        int j = 1;
//
//        while (j <= i)
//        {
//            factorial = factorial * j;
//            j++;
//        }
//
//        cout << i << "! = " << factorial << endl;
//    }
//
//    return 0;
//}



//{
//    int num, original, digit, reversed;
//
//    for (num = 100; num <= 200; num++)
//    {
//        original = num;
//        reversed = 0;
//
//        while (num > 0)
//        {
//            digit = num % 10;
//            reversed = reversed * 10 + digit;
//            num = num / 10;
//        }
//
//        if (original == reversed)
//        {
//            cout << original << " ";
//        }
//
//        num = original;
//    }
//
//    return 0;
//}