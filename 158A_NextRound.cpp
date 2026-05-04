#include <bits/stdc++.h>
using namespace std;

void input(int n, int a[])
{
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
}
int main()
{
    int n,k;
    int count=0;
    cin>>n>>k;
    int a[n];
    input(n,a);
    int pass=a[k-1];
    for(int i=0;i<n;i++)
    {
        if(a[i]>=pass && a[i]>0)
        {
            count++;
        }
    }
    cout<<count;
    return 0;
}