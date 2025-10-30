#include <iostream>
using namespace std;
void minArray(int arr[], int n) {
    int minAll = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < minAll) {
            minAll = arr[i];
        }
    }
    cout << "Min: "<< minAll << endl;
}

int main() {
    int num_vars;
    cout << "Enter number of integers: ";
    cin >> num_vars;
    int arr[num_vars];
    cout << "Enter array elements: ";
    for (int i = 0; i < num_vars; i++) {
        cin >> arr[i];
    }
    minArray(arr, num_vars);
    return 0;
}