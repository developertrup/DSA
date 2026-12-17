#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i;
    int largest, second;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:" << endl;

    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    largest = a[0];
    second = -1;

    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] < largest)
        {
            second = a[i];
        }
    }

    cout << "Largest number = " << largest << endl;
    cout << "Second largest number = " << second;

    return 0;
}
