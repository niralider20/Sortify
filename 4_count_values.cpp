#include <iostream>
using namespace std;

int main() {
    int arr[100], n;

    cout << "Enter size of array (1-100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid size" << endl;
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int positive = 0;
    int negative = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            positive++;
        } else if (arr[i] < 0) {
            negative++;
        }
    }

    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;

    return 0;
}
