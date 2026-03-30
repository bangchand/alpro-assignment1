#include <iostream>
using namespace std;
int main() {
    int num1 , num2;
    cout<<"Enter two integers : ";
    cin >> num1 >> num2;
    
    int largestOdd = -1; //indicate it for largestOdd
    //assume it that num1 is largestOdd
    if (num1 % 2 != 0){
        largestOdd = num1;
    }
    //assume it that num2 is largestOdd
    if (num2 % 2 != 0){
        if (largestOdd < num2){
            largestOdd = num2;
        }
    }
    if (largestOdd == -1){
        cout<<"There is no odd number ";
    }
    else 
    cout<<"The largest odd integer is : "<<largestOdd<<endl;
}