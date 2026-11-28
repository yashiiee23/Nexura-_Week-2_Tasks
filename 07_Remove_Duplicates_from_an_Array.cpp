#include<iostream>
using namespace std;
int main() 
{
    int n, a[100];
    cin>>n;
    for(int i=0; i<n; i++) 
    {
        cin>>a[i];
    }
    for(int i=0; i<n; i++) 
    {
        int count=0;
        for(int j=0; j<i; j++) 
        {
            if(a[i]==a[j])
            count++;
        }
        if(count==0)
            cout<<a[i]<<" ";
    }
    return 0;
}