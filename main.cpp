/*
Program: ch4Ex15.cpp
Programmer: Weslee Smith
Date: March 2026
Requirements: Write a program that displays the following menu:
Geometry Calculator
    1. Calculate the Area of a Circle
    2. Calculate the Area of a Rectangle
    3. Calculate the Area of a Triangle
    4. Quit
    Enter your choice (1-4):


Outline:
1. Set-up Program
a. Include Statement for Library
b. add "using namespace"
c. declare variables
d. initialize varibles if needed

2. Get information from user
a. Have the user enter a number 1-4.
    aa. If user selects 1. User needs to input the radius.
    ab. If user selects 2. User needs to input length and width.
    ac. If user selects 3 . User needs to input base and height.
    ad. If user selects 4. The program will end.

3. Calculate
a. Area of a Circle: area = πr^2
b. Area of a Retangle: area = length * width
c. Area of a Triangle: area = base * height * .5


4. Display Result.
a. Display of the chosen number 1,2, or 3.
b. End the program if 4 is entered
c. Created a loop to end the program when 4 is entered.
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    int geoCalc;

    const double PI = 3.14159;

    do {
        cout<< "Geometry Calculator" << endl;
        cout << "  1. Calculate the Area of a Circle " << endl;
        cout<< "  2. Calculate the Area of a Rectangle " << endl;
        cout<< "  3. Calculate the Area of a Triangle " << endl;
        cout << "  4. Terminal Program" << endl;
        cout << "Enter your choice (1-4): ";
        cin>> geoCalc;
        cout << endl;
        switch (geoCalc) {
            float area;
            case 1:
            int radius;
            cout << "What is the radius? ";
            cin >> radius; cout << endl;
            if (radius < 0) {
                cout << "Radius must be greater than zero." << endl;
                cout << "Please try again." << endl;
            }
            else {
                area = PI * pow(radius, 2);
                cout << "The area of the circle is " << area << endl;
                cout << endl;

            }
            break;

            case 2:
            float width, length;
            cout << "What is the width? ";
            cin >> width;
            cout << endl;
            cout << "What is the length? ";
            cin >> length;
            cout << endl;
            if (length < 0) {
                cout << "Length must be greater than zero." << endl;
                cout << "Please try again.";
                cout << endl;
            }else if (width < 0) {
                cout << "Width must be greater than zero." << endl;
                cout << "Please try again." ;
                cout << endl;
            }else {
                area = length * width;
                cout << "The area of the rectangle is " << area << endl;

            }
            break;
            case 3:
            float base, height;
            cout << "What is the base? ";
            cin >> base; cout << endl;
            if (base < 0) {
                cout << "Base must be greater than zero." << endl;
                cout << "Please try again." << endl;
            }
            cout << "What is the height? ";
            cin >> height; cout << endl;
            if (height < 0) {
                cout << "Height must be greater than zero." << endl;
                cout << "Please try again." << endl;
            }
            else {
                area = 0.5 * base * height;
                cout << "The area of the rectangle is " << area << endl;
            }
            break;
            case 4:
            cout << "Have a blessed day!" << endl;
            break;
        }
        if (geoCalc != 4) {
            cout << "Press Enter to continue :)" << endl;
            cin.ignore();
            cin.get();
        }

    }while (geoCalc != 4);

    return 0;
}