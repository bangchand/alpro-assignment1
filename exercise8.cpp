#include <iostream>
using namespace std;

int main() {
    int input = 0;
    cout << "Input number : ";
    cin >> input;
   
    for(int i = 1; i <= input; i++) {
        if(input % i == 0) {
            cout << "diviseable by " << i << endl;
        }
    }
    
    return 0;
}
