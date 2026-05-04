#include <bits/stdc++.h>
using namespace std;

bool check(int a[3])
{
    int count=0;
    for(int i=0;i<3;i++)
    {
        if (a[i]==1)
        {
            count++;
        }
    }
    if (count >=2)
    {
        return true;
    }
    return false;
}

int main()
{
    int n, a[3];
    int result=0;
    cin>>n;
    for(int j=1;j<=n;j++)
    {
        for (int i=0;i<3;i++)
        {
            cin>>a[i];
            
        }
        if (check(a)==true)
        {
            result++;
        }
    }
    cout<<result;
    return 0;

}