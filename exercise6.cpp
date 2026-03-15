#include <iostream>
using namespace std;

int main() {
    int nInput = 0, oddCount = 0, sumOfOdds = 0;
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
        if (tempInput % 2 != 0) {
            oddCount++;
            sumOfOdds += tempInput;
        }
        
        if(tempInput > 0) {
            nInput--;
        }
    }
    cout << "Odd count : " << oddCount << endl;
    cout << "Sum of odds : " << sumOfOdds << endl;
    return 0;
}
