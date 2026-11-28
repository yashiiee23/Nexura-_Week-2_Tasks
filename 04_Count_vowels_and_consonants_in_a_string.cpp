#include<iostream>
using namespace std;
int main()
{
    string s;
    int v=0, c=0;
    getline(cin, s);
    for(int i=0; s[i]!='\0'; i++) 
    {
        char ch=s[i];
        if(ch>='A'&&ch<='Z')
            ch=ch+32;
        if(ch>='a'&&ch<='z') 
        {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                v++;
            else
                c++;
        }
    }
    cout<<"Vowels = "<<v<< endl;
    cout<<"Consonants = "<<c;
    return 0;
}