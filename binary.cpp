#include<iostream>
using namespace std;

int main()
{
    cout<<"Program Running\n";

    int a[5]={10,20,30,40,50};
    int low=0, high=4, mid, key=30;

    while(low<=high)
    {
        mid=(low+high)/2;

        if(a[mid]==key)
        {
            cout<<"Found";
            return 0;
        }
        else if(a[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }

    cout<<"Not Found";

    return 0;
}
