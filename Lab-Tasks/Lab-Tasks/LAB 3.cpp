#include <iostream>
using namespace std;

//int main()
//{
//
//
//    cout << "Programming is fun!" << endl;
//
//    return 0;
//}


//{ 
//
//    cout << "Shazia Noreen" << endl;
//    cout << "123 Main Street" << endl;
//    cout << "Lahore, 54000" << endl;
//    cout << "0300-1234567" << endl;
//
//    return 0;
//}

//{
//    cout << "Two mandolins like creatures in the\n\n\n";
//    cout << "dark\n\n\n";
//    cout << "Creating the agony of ecstasy.\n\n\n";
//    cout << " - George Barker" << endl;
//
//    return 0;
//}

//{
//    cout << "Name: Ali" << endl;
//    cout << "Age: 18\n";
//    cout << "Program: BSCS" << endl;
//
//    return 0;
//}

//{
//    cout << "Name\tAge\tSemester" << endl;
//    cout << "Sara\t19\t1" << endl;
//
//    return 0;
//}

//{
//    int apples;
//    apples = 20;
//
//    cout << "Today we sold " << apples
//        << " bushels of apples." << endl;
//
//    return 0;
//}
//
//{
//    int month = 2;
//    int days = 28;
//
//    cout << "Month " << month << " has "
//        << days << " days." << endl;
//
//    return 0;
//}
//
//
//{
//    char first = 'S';
//    char middle = 'N';
//    char last = 'A';
//
//    cout << first << middle << last << endl;
//
//    return 0;
//}
//
//
//{
//    string name = "Sara Ali";
//    string address = "Model Town, Lahore";
//    string phone = "0300-1234567";
//
//    cout << "Name: " << name << endl;
//    cout << "Address: " << address << endl;
//    cout << "Phone: " << phone << endl;
//
//    return 0;
//}
//
//{
//    int age = 18;
//    float weight = 55.5f;
//
//    cout << "My age is " << age
//        << " and my weight is " << weight
//        << " pounds." << endl;
//
//    return 0;
//}
//
//
//{
//    cout << "Size of char: " << sizeof(char) << " bytes" << endl;
//    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
//    cout << "Size of float: " << sizeof(float) << " bytes" << endl;
//    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
//
//    return 0;
//}
//
//
//{
//    int number1 = 10;
//    int number2 = 20;
//    int number3 = 30;
//    int product;
//
//    product = number1 * number2 * number3;
//
//    cout << "Product = " << product << endl;
//
//    return 0;
//}
//
//
//
//{
//    double height = 5.0;
//    double width;
//
//    width = 1.62 * height;
//
//    cout << "Height = " << height << " cm" << endl;
//    cout << "Width = " << width << " cm" << endl;
//
//    return 0;
//}
//
//
//{
//    int totalLines = 1050;
//    double commentPercentage = 0.36;
//
//    int commentLines = totalLines * commentPercentage;
//    int linesWithoutComments = totalLines - commentLines;
//
//    cout << "Lines with comments: " << commentLines << endl;
//    cout << "Lines without comments: " << linesWithoutComments << endl;
//
//    return 0;
//}
//
//{
//    double meal = 88.67;
//    double tax;
//    double tip;
//    double total;
//
//    tax = meal * 0.0675;
//    tip = (meal + tax) * 0.20;
//    total = meal + tax + tip;
//
//    cout << "Meal cost: $" << meal << endl;
//    cout << "Tax amount: $" << tax << endl;
//    cout << "Tip amount: $" << tip << endl;
//    cout << "Total bill: $" << total << endl;
//
//    return 0;
//}
//
//subtotal = item1 + item2 + item3 + item4 + item5;
//tax = subtotal * 0.07;
//total = subtotal + tax;
//
//cout << "Item 1: $" << item1 << endl;
//cout << "Item 2: $" << item2 << endl;
//cout << "Item 3: $" << item3 << endl;
//cout << "Item 4: $" << item4 << endl;
//cout << "Item 5: $" << item5 << endl;
//cout << "Subtotal: $" << subtotal << endl;
//cout << "Sales tax: $" << tax << endl;
//cout << "Total: $" << total << endl;
//
//return 0;
//}
//
//{
//    double gallons = 20.0;
//    double townMPG = 23.5;
//    double highwayMPG = 28.9;
//
//    double townDistance = gallons * townMPG;
//    double highwayDistance = gallons * highwayMPG;
//
//    cout << "Town distance: " << townDistance << " miles" << endl;
//    cout << "Highway distance: " << highwayDistance << " miles" << endl;
//
//    return 0;
//}
//
//{
//    double pounds = 10158.0;
//    double tons;
//
//    tons = pounds / 2240.0;
//
//    cout << "Freight weight = " << tons << " tons" << endl;
//
//    return 0;
//}
//
//
//{
//    double radius = 8.0;
//    const double PI = 3.1415926535;
//
//    double area;
//    double volume;
//
//    area = 4 * PI * radius * radius;
//
//    volume = (4.0 / 3.0) * PI * radius * radius * radius;
//
//    cout << "Surface area = " << area << " square cm" << endl;
//    cout << "Volume = " << volume << " cubic cm" << endl;
//
//    return 0;
//}
//
//{
//    double initial = 3.0;
//    double finalAmount = 15.0;
//    double hours = 6.0;
//
//    double totalRain = finalAmount - initial;
//    double averagePerHour = totalRain / hours;
//    double expectedDay = averagePerHour * 24;
//
//    cout << "Total rain: " << totalRain << " liters\n"
//        << "Average per hour: " << averagePerHour << " liters\n"
//        << "Expected in 24 hours: " << expectedDay << " liters"
//        << endl;
//
//    return 0;
//}
//
//{
//    int number = 12345;
//    int rightMost = number % 10;
//
//    cout << "The rightmost digit in "
//        << number << " is "
//        << rightMost << endl;
//
//    return 0;
//}
//
//{
//    int totalSeconds = 125;
//    int minutes;
//    int seconds;
//
//    minutes = totalSeconds / 60;
//    seconds = totalSeconds % 60;
//
//    cout << totalSeconds << " seconds is equivalent to:\n";
//    cout << "Minutes: " << minutes << endl;
//    cout << "Seconds: " << seconds << endl;
//
//    return 0;
//}
//
//{
//    double regularPrice = 59.95;
//    double discount;
//    double salePrice;
//
//    discount = regularPrice * 0.20;
//    salePrice = regularPrice - discount;
//
//    cout << "Regular price: $" << regularPrice << endl;
//    cout << "Discount amount: $" << discount << endl;
//    cout << "Sale price: $" << salePrice << endl;
//
//    return 0;
//}
//
//{
//    const double PI = 3.14159;
//    const double DIAMETER = 10.0;
//
//    double circumference;
//
//    circumference = PI * DIAMETER;
//
//    cout << "The circumference is: "
//        << circumference << endl;
//
//    return 0;
//}
//
//
//{
//    double risePerYear = 1.5;
//
//    double in5Years = risePerYear * 5;
//    double in7Years = risePerYear * 7;
//    double in10Years = risePerYear * 10;
//
//    cout << "In 5 years: " << in5Years << " mm" << endl;
//    cout << "In 7 years: " << in7Years << " mm" << endl;
//    cout << "In 10 years: " << in10Years << " mm" << endl;
//
//    return 0;
//}
//
//{
//    cout << "*" << endl;
//    cout << "***" << endl;
//    cout << "*****" << endl;
//    cout << "*******" << endl;
//
//    return 0;
//}
//
//{
//    cout << "*" << endl;
//    cout << "***" << endl;
//    cout << "*****" << endl;
//    cout << "*******" << endl;
//    cout << "*****" << endl;
//    cout << "***" << endl;
//    cout << "*" << endl;
//
//    return 0;
//}
//
//{
//    double shares = 750;
//    double pricePerShare = 35.00;
//    double commissionRate = 0.02;
//
//    double stockAmount;
//    double commission;
//    double total;
//
//    stockAmount = shares * pricePerShare;
//    commission = stockAmount * commissionRate;
//    total = stockAmount + commission;
//
//    cout << "Stock amount: $" << stockAmount << endl;
//    cout << "Commission: $" << commission << endl;
//    cout << "Total paid: $" << total << endl;
//
//    return 0;
//}
//
//{
//    double newYork = 85.0;
//    double denver = 88.0;
//    double phoenix = 106.0;
//
//    newYork = newYork + (newYork * 0.02);
//    denver = denver + (denver * 0.02);
//    phoenix = phoenix + (phoenix * 0.02);
//
//    cout << "New York: " << newYork << " F" << endl;
//    cout << "Denver: " << denver << " F" << endl;
//    cout << "Phoenix: " << phoenix << " F" << endl;
//
//    return 0;
//}
//
//{
//    double pounds = 140;
//    double stones;
//    double kilograms;
//
//    stones = pounds / 14;
//    kilograms = stones * 6.35;
//
//    cout << "Weight in pounds: " << pounds << endl;
//    cout << "Weight in stones: " << stones << endl;
//    cout << "Weight in kilograms: " << kilograms << endl;
//
//    return 0;
//}
//
//{
//    double strawberries = 400;
//    double sugar = 400;
//    double lemon = 20;
//
//    double strawberryCalories = (strawberries / 100) * 36;
//    double sugarCalories = (sugar / 100) * 40;
//    double lemonCalories = (lemon / 100) * 32;
//
//    double totalJam = strawberries + sugar + lemon;
//
//    double totalCalories = strawberryCalories+ sugarCalories+ lemonCalories;
//
//    cout << "Total amount of jam: " << totalJam << " g" << endl;
//    cout << "Total kilocalories: " << totalCalories << " kcal" << endl;
//
//    return 0;
//}
//
//
//{
//    cout << "Size of char: " << sizeof(char) << " bytes" << endl;
//    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
//    cout << "Size of float: " << sizeof(float) << " bytes" << endl;
//    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
//
//    return 0;
//}
//
//{
//    double height = 6;
//    double length = 100;
//    double coverage = 340;
//    double coats = 2;
//
//    double oneCoatArea = height * length;
//    double totalArea = oneCoatArea * coats;
//    double gallons = totalArea / coverage;
//
//    cout << "Total area to paint: " << totalArea
//        << " square feet" << endl;
//
//    cout << "Gallons of paint needed: " << gallons << endl;
//
//    return 0;
//}
//
//{
//    string name = "Sara";
//    int age = 19;
//    char initial = 'S';
//    double weight = 55.5;
//
//    double ageAfterFiveYears = age + 5;
//
//    cout << "Name: " << name << endl;
//    cout << "Age: " << age << endl;
//    cout << "Initial: " << initial << endl;
//    cout << "Weight: " << weight << endl;
//
//    cout << "Age after five years: "
//        << ageAfterFiveYears << endl;
//
//    return 0;
//}