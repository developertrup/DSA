
#include <iostream>
using namespace std;

int main()
{
    int a[100], even[100], odd[100];
    int n, i, j, temp;
    int e = 0, o = 0;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:" << endl;

    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Separate Even and Odd Numbers
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            even[e] = a[i];
            e++;
        }
        else
        {
            odd[o] = a[i];
            o++;
        }
    }

    // Sort Even Numbers in Ascending Order
    for(i = 0; i < e; i++)
    {
        for(j = i + 1; j < e; j++)
        {
            if(even[i] > even[j])
            {
                temp = even[i];
                even[i] = even[j];
                even[j] = temp;
            }
        }
    }

    // Sort Odd Numbers in Ascending Order
    for(i = 0; i < o; i++)
    {
        for(j = i + 1; j < o; j++)
        {
            if(odd[i] > odd[j])
            {
                temp = odd[i];
                odd[i] = odd[j];
                odd[j] = temp;
            }
        }
    }

    cout << "\nEven numbers in ascending order:" << endl;

    for(i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    cout << "\nOdd numbers in ascending order:" << endl;

    for(i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
