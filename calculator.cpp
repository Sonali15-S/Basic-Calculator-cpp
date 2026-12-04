#include <iostream>
using namespace std;

int main()
{
    int x, z;

    cout << "Enter 1st number=" << endl;
    cin >> x;

    cout << "Enter 2nd number=" << endl;
    cin >> z;

    int sum = x + z;
    int subtract = x - z;
    int product = x * z;
    float divide = (float)x / z;
    int remainder = x % z;

    cout << "The sum is=" << sum << endl;
    cout << "The subtraction is=" << subtract << endl;
    cout << "The multiplication is=" << product << endl;
    cout << "The division is=" << divide << endl;
    cout << "The remainder is=" << remainder << endl;

    return 0;
}
