#include <iostream>
#include "Header-file.h"
using namespace std;

int main() {
    Rectangle rect;

    float length, width;

    // User input
    cout << "Enter the length of the rectangle: ";
    cin >> length;

    cout << "Enter the width of the rectangle: ";
    cin >> width;

    // Set values using mutators
    rect.setLength(length);
    rect.setWidth(width);

    // Output area
    cout << "The area of the rectangle is: "
         << rect.calculateArea() << endl;

    return 0;
}