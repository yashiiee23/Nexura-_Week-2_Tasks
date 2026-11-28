#include <iostream>
using namespace std;
int main() 
{
    int n, a[5], sum=0;
    cout<<"Enter number of elements: ";
    cin>>n;

    if(n<=0||n>5) 
    {
        cout<<"Invalid array size";
        return 0;
    }
    cout<<"Enter array elements: ";

    for(int i=0; i<n; i++) 
    {
        cin>>a[i];
        sum=sum+a[i];
    }
    cout<<"Sum = "<<sum<<endl;
    cout<<"Average = "<<(float)sum/n;
    return 0;
}
