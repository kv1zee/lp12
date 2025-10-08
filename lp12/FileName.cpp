#include <iostream>
using namespace std;

int main() {

    int num;
    cout << "Enter the number of elements : ";
    cin >> num;

    int arr[100];

    for (int i = 0; i < num; i++)
    {
        cout << "Enter element ->" << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "Array in reverse : ";

    for (int i = num - 1; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}