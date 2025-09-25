#include <iostream>
using namespace std;

int main() {
    int sum = 0;

    cout << "First 10 natural numbers: ";
    for (int i = 1; i <= 10; i++) {
        cout << i << endl;
        sum += i;
    }

    cout << "Sum of first 10 natural numbers = " << sum << endl;

    return 0;
}
