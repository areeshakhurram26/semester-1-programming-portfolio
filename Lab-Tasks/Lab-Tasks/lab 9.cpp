#include <iostream>
using namespace std;

int visits;
//void displayMessage()
//{
//	cout << "im displaying a message" << endl;
//}
//
//void calculateTotal()
//{
//	int total = 90;
//	cout << "total:" << total << endl;
//}
//
//int main()
//{
//	displayMessage();
//	calculateTotal();
//}

//void increase()
//{
//	visits += 1;
//
//}
//
//void display()
//{
//	cout << visits << endl;
//}
//
//
//int main() 
//{
//
//
//	increase();
//	display();
//
//
//	increase();
//	display();
//
//
//	increase();
//	display();
//
//}

//int rfree = 500;
//
//void total(int fee)
//{
//	cout << "total:" << fee + rfree << endl;
//}
//
//int main()
//{
//	total(1000);
//}\


//bool isValidMarks(int marks)
//{
//	if (marks >= 0 && marks <= 100)
//	{
//		return true;
//	}
//	else
//	{
//		return false;
//	}
//}
//
//int main()
//{
//	int marks;
//	cout << "enter marks:";
//	cin >> marks;
//
//	if (isValidMarks(marks))
//	{
//		cout << "valid" << endl;
//	}
//	else
//	{
//		cout << "invalid" << endl;
//	}
//	return 0;
//}
//
//bool isPositive(int number)
//{
//	int total = 0;
//	if (number>0)
//	{
//		return true;
//	}
//	else
//	{
//		return false;
//	}
//}
//
//int main()
//{
//	int number,i,total=0;
//
//	for  (i = 1;i <= 5;i++)
//	{
//		cout << "enter number:";
//		cin >> number;
//
//		if (isPositive(number))
//		{
//			total += 1;
//		}
//	}
//	cout << total;
//	
//	return 0;
//}

//void swapValue(int& a, int& b)
//{
//	int swap;
//	swap = a;
//	a = b;
//	b = swap;
//}
//
//int main()
//{
//	int a, b;
//	cout << "enter a:";
//	cin >> a;
//
//	cout << "enter b:";
//	cin >> b;
//
//
//	swapValue(a, b);
//	cout << "a=" << a << endl;
//	cout << "b=" << b << endl;
//}

void addBonusByValue(int marks)
{
	marks = marks + 5;
}

void addBonusByRef(int &marks)
{
	marks = marks + 5;
}

int main()
{
	addBonusByValue(70);
	addBonusByRef(70);



}