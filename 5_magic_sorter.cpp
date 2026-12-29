#include <iostream>
using namespace std;

int main() {
    int arr[100], even[100], odd[100], n;
    int evenCount = 0;
    int oddCount = 0;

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

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even[evenCount] = arr[i];
            evenCount++;
        } else {
            odd[oddCount] = arr[i];
            oddCount++;
        }
    }

    for (int i = 0; i < evenCount - 1; i++) {
        for (int j = 0; j < evenCount - 1 - i; j++) {
            if (even[j] > even[j + 1]) {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < oddCount - 1; i++) {
        for (int j = 0; j < oddCount - 1 - i; j++) {
            if (odd[j] < odd[j + 1]) {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    cout << "Result: ";
    for (int i = 0; i < evenCount; i++) {
        cout << even[i] << " ";
    }
    for (int i = 0; i < oddCount; i++) {
        cout << odd[i] << " ";
    }
    cout << endl;

    return 0;
}
