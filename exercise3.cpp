#include <iostream>
using namespace std;
int main() {
    int num1, num2, num3;
    cout << "Enter three integers: ";
    cin >> num1 >> num2 >> num3;
    // Assume first number is the largest
    int largest = num1;
    // Compare with second number
    if (num2 > largest) {
        largest = num2;
    }
    // Compare with third number
    if (num3 > largest) {
        largest = num3;
    }
    cout << "The largest integer is: " << largest << endl;
}