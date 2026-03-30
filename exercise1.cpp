#include <iostream>
using namespace std;
int main() {
    int num1 , num2;
    cout<<"Enter two integers : ";
    cin >> num1 >> num2;
    if (num1 > num2 ){
        cout<<"The largest integer : "<<num1;
    }
    else 
    cout<<"The largest integer : "<<num2;
}