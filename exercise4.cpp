#include <iostream>
using namespace std;
int main() {
    int num1, num2, num3;
    cout << "Enter three integers: ";
    cin >> num1 >> num2 >> num3;

    int largestOdd = -1;  //indicate it for largestOdd

      //assume it that num1 is largestOdd
    if (num1 % 2 != 0) {
        largestOdd = num1;
    }
     //assume it that num2 is largestOdd
    if (num2 % 2 != 0) {
        if (num2 > largestOdd) {
            largestOdd = num2;
        }
    }
       //assume it that num3 is largestOdd
    if (num3 % 2 != 0) {
        if (num3 > largestOdd) {
            largestOdd = num3;
        }
    }

    if (largestOdd == -1) {
        cout << "No odd numbers entered." << endl;
    } else {
        cout << "The largest odd number is: " << largestOdd << endl;
    }
}