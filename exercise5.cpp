#include <iostream>
using namespace std;

int main() {
    int nInput = 0, biggestNumber = 0;
    while(true) {
        cout << "Input N length : ";
        cin >> nInput;
        if(nInput > 0) {
            break;
        }
    }
    
    int tempInput = 0;
    while(nInput > 0) {
        cout << "Input number : ";
        cin >> tempInput;
        if (tempInput > biggestNumber) {
            biggestNumber = tempInput;
        }
        
        if(tempInput > 0) {
            nInput--;
        }
    }
    cout << "Biggest number is : " << biggestNumber << endl;
    return 0;
}
