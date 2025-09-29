#include<bits/stdc++.h>
using namespace std;
int main()
{
    int A,B,C;
    char S;
    cin >> A >> S >> B >> C;

    //variable store 
    int result;
    

    if(S == '+')
    {
        result = A + B;
        cout<< "Yes" << endl;
    }
    else if( S == '-' )
    {
        result = A - B;
        cout<< "Yes" << endl;
    }
    else if( S == '*' )
    {
        result = A * B;
        cout<< result << endl;
        // if( result  = A * B )
        // {
        //     cout<< "Yes" << endl;
        // }
    }

    // if(S == '*')
    // {
    //     cout<< "Yes" << endl;
    // }
    // else {
    //     cout << result << endl;
    // }
    return 0;
}