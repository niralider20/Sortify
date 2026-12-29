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

    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    int second = 0;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] != largest) {
            if (found == false || arr[i] > second) {
                second = arr[i];
                found = true;
            }
        }
    }

    cout << "Largest element: " << largest << endl;

    if (found) {
        cout << "Second largest element: " << second << endl;
    } else {
        cout << "No second largest element" << endl;
    }

    return 0;
}
