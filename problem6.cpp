#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    double totalCredits = 0, weightedSum = 0;

    for (int i = 0; i < n; i++) {
        double credit, grade;
        cin >> credit >> grade;
        weightedSum += credit * grade;
        totalCredits += credit;
    }

    cout << "Your total GPA is " << (weightedSum / totalCredits) << endl;

    return 0;
}
