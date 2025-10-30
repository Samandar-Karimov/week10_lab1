#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

   if (n<1) {
       cout << "Invalid Input";
       return 0;
   }
    int array[n];
    cout << "Enter a number: ";

    for (int i = 0; i < n; i++) {
        cout << "Enter a number: "<< i+1<< endl;
        cin >> array[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += array[i];
    }
    cout<<"Sum is: "<<sum<< endl;
    return 0;
}