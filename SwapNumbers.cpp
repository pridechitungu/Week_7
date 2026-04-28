#include <iostream>
using namespace std;

void SwapNumbers(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

int main(){

    int varA = 25;
    int varB = 100;

    cout << "varA before swap: " << varA << endl; //varA is 25
    cout << "varB before swap: " << varB << endl; //varB is 100

    SwapNumbers(varA, varB);

    cout << "VarA after swap: " << varA << endl; //VarA is 100
    cout << "VarB after swap: " << varB << endl; //VarA is 25
}