// Binary Exponentiation (Power Base)

#include <iostream>
using namespace std;

long long power(int x, int n)
{
    long long res = 1;
    for (int i = 0; i < n; i++)
    {
        res *= x;
    }
    return res;
}
int main()
{
    cout<<power(2,5)<<endl;
}