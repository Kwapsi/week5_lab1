#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number:" << endl;
    cin >> n;

    for (int i = 10; i <= n; i += 10) {
        cout << i << endl;
    }
    return 0;
}