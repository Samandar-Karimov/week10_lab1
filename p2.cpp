#include <iostream>
using namespace std;
double average(int arr[], int n) {
    ;
    double sum = 0;
    for (int i=0; i<n; i++) {
        sum+= arr[i];
    }
    return sum/n;
}
int main() {
    int n;
    cout << "Enter size of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double result = average(arr, n);
    cout << "Average = " << result << endl;

    return 0;
}