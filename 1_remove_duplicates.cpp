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

    cout << "Unique elements: ";
    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                found = true;
                break;
            }
        }

        if (found == false) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;

    return 0;
}
