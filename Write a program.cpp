#include <iostream>
using namespace std;

void readNumbers(int counts[]) {
    int num;
    cout << "Enter numbers between 1 and 10 (enter -1 to stop):" << endl;
    while (true) {
        cin >> num;
        if (num == -1) break;
        if (num >= 1 && num <= 10) {
            counts[num]++;
        } else {
            cout << "Invalid input. Please enter a number between 1 and 10." << endl;
        }
    }
}

void printFrequencies(const int counts[]) {
    cout << "Number frequencies:" << endl;
    for (int i = 1; i <= 10; ++i) {
        cout << i << ": " << counts[i] << endl;
    }
}

int main() {
    int counts[11] = {0};
    readNumbers(counts);
    printFrequencies(counts);
    return 0;
}
