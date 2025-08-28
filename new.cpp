#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string name;
    int n;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Hi, " << name << "! How many numbers do you want to enter? ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter " << n << " numbers:\n";

    for (int i = 0; i < n; i++) {
        cout << "Number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    int sum = 0;
    for (int num : numbers) {
        sum += num;
    }

    double avg = (n > 0) ? (double)sum / n : 0;

    cout << "\nYou entered: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << "\nSum = " << sum;
    cout << "\nAverage = " << avg << endl;

    return 0;
}
