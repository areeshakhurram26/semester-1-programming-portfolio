//
//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//double calculateBill(int itemPrice, int deliveryFee)
//{
//    return itemPrice + deliveryFee;
//}
//
//double calculateBill(int itemPrice, int deliveryFee, int taxPercentage)
//{
//    double subtotal = itemPrice + deliveryFee;
//    double tax = subtotal * taxPercentage / 100.0;
//
//    return subtotal + tax;
//}
//
//double calculateBill(double subtotal, char orderType)
//{
//    double deliveryFee;
//
//    if (orderType == 'R' || orderType == 'r')
//    {
//        deliveryFee = 50;
//    }
//    else
//    {
//        deliveryFee = 100;
//    }
//
//    return subtotal + deliveryFee;
//}
//
//int main()
//{
//    int choice;
//
//    cout << "\nFUNCTION OVERLOADING AND ARRAYS" << endl;
//    cout << "1. Online Food Order Billing" << endl;
//    cout << "2. Student Marks Analyzer" << endl;
//    cout << "3. Employee Payroll Using Parallel Arrays" << endl;
//    cout << "4. Reusable Array Processing Functions" << endl;
//
//    cout << "\nEnter question number: ";
//    cin >> choice;
//
//    switch (choice)
//    {
//    case 1:
//    {
//        cout << fixed << setprecision(2);
//
//        cout << "Bill with item price and delivery fee = Rs. "
//            << calculateBill(800, 100) << endl;
//
//        cout << "Bill with tax = Rs. "
//            << calculateBill(800, 100, 5) << endl;
//
//        cout << "Regular order bill = Rs. "
//            << calculateBill(800.0, 'R') << endl;
//
//        cout << "Premium order bill = Rs. "
//            << calculateBill(800.0, 'P') << endl;
//
//        break;
//    }
//
//    case 2:
//    {
//        int marks[6];
//        int total = 0;
//        int highest, lowest;
//        double average;
//
//        cout << "Enter marks for 6 students:" << endl;
//
//        for (int i = 0; i < 6; i++)
//        {
//            cin >> marks[i];
//        }
//
//        highest = marks[0];
//        lowest = marks[0];
//
//        cout << "\nStudent Marks: ";
//
//        for (int i = 0; i < 6; i++)
//        {
//            cout << marks[i] << " ";
//
//            total = total + marks[i];
//
//            if (marks[i] > highest)
//            {
//                highest = marks[i];
//            }
//
//            if (marks[i] < lowest)
//            {
//                lowest = marks[i];
//            }
//        }
//
//        average = total / 6.0;
//
//        cout << "\nTotal Marks: " << total << endl;
//        cout << fixed << setprecision(2);
//        cout << "Average Marks: " << average << endl;
//        cout << "Highest Marks: " << highest << endl;
//        cout << "Lowest Marks: " << lowest << endl;
//
//        break;
//    }
//
//    case 3:
//    {
//        int hours[5];
//        double payRate[5];
//        double grossPay[5];
//        double totalPayroll = 0;
//        double highestPay = 0;
//        int highestEmployee = 0;
//
//        cout << "Enter working hours and pay rate for 5 employees:"
//            << endl;
//
//        for (int i = 0; i < 5; i++)
//        {
//            cout << "Employee " << i + 1 << ": ";
//            cin >> hours[i] >> payRate[i];
//
//            grossPay[i] = hours[i] * payRate[i];
//
//            totalPayroll = totalPayroll + grossPay[i];
//
//            if (i == 0 || grossPay[i] > highestPay)
//            {
//                highestPay = grossPay[i];
//                highestEmployee = i + 1;
//            }
//        }
//
//        cout << fixed << setprecision(2);
//
//        cout << "\nEmployee Payroll:" << endl;
//
//        for (int i = 0; i < 5; i++)
//        {
//            cout << "Employee " << i + 1
//                << ": Hours = " << hours[i]
//                << ", Rate = " << payRate[i]
//                << ", Gross Pay = " << grossPay[i]
//                << endl;
//        }
//
//        cout << "\nTotal Payroll = "
//            << totalPayroll << endl;
//
//        cout << "Highest Gross Pay: Employee "
//            << highestEmployee << " ("
//            << highestPay << ")" << endl;
//
//        break;
//    }
//
//    case 4:
//    {
//        int scores[5];
//        int total;
//        int lowest;
//        double average;
//
//        getScores(scores, 5);
//
//        displayScores(scores, 5);
//
//        total = calculateTotal(scores, 5);
//
//        lowest = findLowest(scores, 5);
//
//        average = total / 5.0;
//
//        cout << "Total Score: " << total << endl;
//
//        cout << fixed << setprecision(2);
//
//        cout << "Average Score: " << average << endl;
//
//        cout << "Lowest Score: " << lowest << endl;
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
