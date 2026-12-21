
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 2, 1, 4, 2};
    int n = 7;

    for (int i = 0; i < n; i++) {
        int count = 1;

        if (arr[i] == -1)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                arr[j] = -1;
            }
        }

        cout << arr[i] << " occurs "
             << count << " times" << endl;
    }

    return 0;
}
