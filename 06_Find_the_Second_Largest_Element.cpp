#include <iostream>
using namespace std;
int main() 
{
    int n, a[100];
    cin>>n;
    for(int i=0; i<n; i++) 
    {
        cin>>a[i];
    }
    int largest=a[0], second=-999999;
    for(int i=1; i<n; i++) 
    {
        if(a[i]>largest) 
        {
            second=largest;
            largest=a[i];
        }
        else if(a[i]>second && a[i]!=largest) 
        {
            second=a[i];
        }
    }
    if(second==-999999)
        cout<<"Second largest does not exist";
    else
        cout<<"Second largest = "<<second;
    return 0;
}