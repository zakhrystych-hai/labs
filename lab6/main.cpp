
#include <iostream>
using namespace std;
//Array23
int main() {
    const int N = 100;
    int a[N];
    int n, k, l;
    int sum = 0, count = 0;

    cout << "Enter N: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter K and L: ";
    cin >> k >> l;

    for (int i = 0; i < n; i++) {
        if (i + 1 < k || i + 1 > l) {
            sum += a[i];
            count++;
        }
    }

    if (count > 0) {
        double average = (double)sum / count;
        cout << "Average = " << average << endl;
    }
    else {
        cout << "No elements to calculate average." << endl;
    }

    return 0;
}

