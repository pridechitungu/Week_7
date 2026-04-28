#include <iostream>
#include "header2.h"
using namespace std;

int main() {
    // First rectangle (same as before)
    Rectangle rect1;

    float length, width;

    cout << "Enter length for rectangle 1: ";
    cin >> length;

    cout << "Enter width for rectangle 1: ";
    cin >> width;

    rect1.setLength(length);
    rect1.setWidth(width);

    cout << "Area of rectangle 1: "
         << rect1.calculateArea() << endl;


    // 🔥 Second rectangle using overloaded constructor
    float l2, w2;

    cout << "\nEnter length for rectangle 2: ";
    cin >> l2;

    cout << "Enter width for rectangle 2: ";
    cin >> w2;

    Rectangle rect2(l2, w2);  // 👈 constructor used here

    cout << "Area of rectangle 2: "
         << rect2.calculateArea() << endl;

    return 0;
}