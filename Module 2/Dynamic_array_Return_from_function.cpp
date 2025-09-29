#include<bits/stdc++.h>
using namespace std;
int n;
int * fun ()
{
    
    cin>>n;
    int *a = new int[n];
    for(int i = 0 ; i<n; i++)
    {
        cin >> a[i] ;
    }
    return a;
}
int main()
{
    int *x = fun();
    for(int i = 0 ; i<n ; i++)
    {
        cout<<x[i]<<" ";
    }
    
    return 0;
}