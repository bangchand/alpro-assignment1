#include <iostream>
using namespace std;

int main() {
    int input = 0, factorCount = 0;
    cout << "Input number : ";
    cin >> input;
   
    for(int i = 1; i <= input; i++) {
        if(input % i == 0) {
            factorCount++;
        }
    }
    if(factorCount == 2) {
        cout << input << " is indeed a prime number" << endl;
    } else {
        cout << input << " is not a prime number" << endl;
    }
    return 0;
}
