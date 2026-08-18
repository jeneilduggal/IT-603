#include<iostream>
using namespace std;
int main()
{
        string s;
        string rev="";
        cout<<"Enter A String";
        cin>>s;

        for(int i=s.length()-1;i>=0;i--)
        {
                rev+=s[i];
        }

        if(rev==s)
        {
                cout<<s<<" Is A Palindrome";
        }
        else
        {
                cout<<s<<" Is Not A Palindrome";
        }
}
