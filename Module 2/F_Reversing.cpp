#include<bits/stdc++.h>
using namespace std;
int fun(int N)
{
    int *a = new int[N];
    for(int i = 0; i<N ; i++)
    {
        cin>>a[i];
    }
    int i = 0,j = N-1;
    int temp;
    while(i<j)
    {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        j--;
        i++;
    }
    for(int i = 0; i<N ; i++)
    {
        cout<<a[i]<<" ";
    }

}
int main()
{
    int n;
    cin>>n;
    fun(n);
    return 0;
}