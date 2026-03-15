#include <iostream>
using namespace std;

int main() {
    int sumOfInputs = 0, inputCount = 0, biggestNumber = 0, smallestNumber;
   
    int tempInput = 0;
    while(true) {
        cout << "Input number : ";
        cin >> tempInput;

        if(tempInput < 0) {
            break;
        }

        if(inputCount == 0) {
            smallestNumber = tempInput;
            biggestNumber = tempInput;
        }

        inputCount++;
        sumOfInputs += tempInput;
        
        if(tempInput > biggestNumber) {
            biggestNumber = tempInput;
        }

        if(tempInput < smallestNumber) {
            smallestNumber = tempInput;
        }
    }
    cout << "Input count : " << inputCount << endl;
    cout << "Average of inputs : " << (float)sumOfInputs / inputCount << endl;
    cout << "Biggest number : " << biggestNumber << endl;
    cout << "Smallest number : " << smallestNumber << endl;
    return 0;
}
