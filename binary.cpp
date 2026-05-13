#include <iostream>
using namespace std;

int main()
{
    int n, key;

    // Size of array
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    // Input sorted array
    cout << "Enter sorted array elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Element to search
    cout << "Enter element to search: ";
    cin >> key;

    int low = 0;
    int high = n - 1;
    int mid;
    int found = 0;

    // Binary Search
    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            cout << "Element found at position " << mid + 1;
            found = 1;
            break;
        }
        else if(arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    // If element not found
    if(found == 0)
    {
        cout << "Element not found";
    }

    return 0;
}
