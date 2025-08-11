#include <iostream>
using namespace std;

void leftTriangle(int N) {
    for (int i = 1; i <= N; ++i) {
        for (int j = 1; j <= i; ++j)
            cout << "*";
        cout << endl;
    }
}

void rightTriangle(int N) {
    for (int i = 1; i <= N; ++i) {
        for (int j = 1; j <= N - i; ++j)
            cout << " ";
        for (int j = 1; j <= i; ++j)
            cout << "*";
        cout << endl;
    }
}

int main() {
    int N;
    cout << "Enter height N: ";
    cin >> N;

    leftTriangle(N);
    cout << endl;
    rightTriangle(N);

    return 0;
}
