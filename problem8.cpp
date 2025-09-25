#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number:" << endl;
    cin >> n;

    cout << "Digits in reverse: " << endl;
    while (n>0) {
        cout << n%10 << "";
        n/=10;
    }
    return 0;
}