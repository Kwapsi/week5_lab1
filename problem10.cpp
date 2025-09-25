#include <iostream>
using namespace std;
int main() {
    int current_num;
    int max_num;
    cout << "Enter your numbers: ";
    cin >> max_num;

    if (max_num != 0) {

        while (cin >> current_num && current_num != 0) {

            if (current_num > max_num) {
                max_num = current_num;
            }
        }

        cout << "Max is " << max_num << endl;
    }

    return 0;
}