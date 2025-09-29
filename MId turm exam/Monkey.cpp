#include<bits/stdc++.h>
using namespace std;
int main()
{
    string line;
    while (getline(cin,line))
    {
       //ইনপুট দেয়ার পরে সব স্পেস সরিয়ে ফেলা হবে 
      line.erase(remove(line.begin(),line.end(),' '),line.end());
      
      sort(line.begin(),line.end());
      cout<< line << endl;
    }
    
    return 0;
}