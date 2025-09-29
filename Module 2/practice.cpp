#include<bits/stdc++.h>
using namespace std;

int*  fun(int n)
{
    int *a = new int[n];
    for(int i = 0 ; i<n; i++)
    {
        cin>>a[i];
    }
    return a;

}
int main()
{
    int N;
    cin>>N;
    int *x = fun(N);
    for(int i = 0; i<N; i++)
    {
        cout<< x[i] << " ";
    }

    return 0;
}