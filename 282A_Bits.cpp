#include <bits/stdc++.h>
using namespace std;


int main()
{
    int x=0,n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        string a;
        cin>>a;
        switch(a[1])
        {
            case '+':
                x+=1;
                break;
            case '-':
                x-=1;
                break;
            default:
                break;
        }
    }
    cout<<x;
    return 0;    
}