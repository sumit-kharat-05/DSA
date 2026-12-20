// Pointer-Arithmatic

#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};

    int a = 5;
    int *ptr = &a;

    cout << ptr << endl;
    ptr = ptr + 2;
    cout << ptr << endl;

    cout << *(arr) << endl;
    cout << *(arr + 1) << endl;
    cout << *(arr + 2) << endl;
    cout << *(arr + 3) << endl;
    cout << *(arr + 4) << endl;
    return 0;
}