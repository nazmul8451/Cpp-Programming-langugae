// #include<bits/stdc++.h>
// using namespace std;
// void Swap(int *a,int *b)
// {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main()
// {
//     int n;
//     cin>>n;
//     int ar[n];
//     int j = n-1;
//     for(int i = 0 ; i<n; i++)
//     {
//         cin>>ar[i];
//     }
//     int vag = n/2;
//     for (int i = 0; i < vag ; i++) {
//         Swap(&ar[i], &ar[n - 1 - i]);  // Use the Swap function to swap elements
//     }
//     for(int i = 0 ; i<n; i++)
//     {
//         cout<<ar[i]<<" ";

//     }

//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int *a = new int[n];//create dynamic array
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
     for(int i = n-1; i >= 0 ; i--)
    {
        cout<<a[i]<< " ";
    }
    
    return 0;
}