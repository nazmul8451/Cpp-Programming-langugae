#include<bits/stdc++.h>
using namespace std;
int max(int N)
{
    int *a = new int[N];
    for(int i = 0; i<N ; i++)
    {
        cin>>a[i];
    }
    int max = *max_element(a,a+N);
    cout<<max<<" ";
}
int main()
{
    int n;
    cin>>n;
    max(n);

    return 0;
}