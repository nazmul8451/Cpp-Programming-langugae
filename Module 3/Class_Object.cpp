#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[50];
    int roll;
    double gpa;
};
int main()
{
    Student student;
    student.gpa = 3.00;
    student.roll = 683509;
    //jehetu amra sorasori char er vlaue ta ke ekhane dite parbona tai amra eta ke copy kore dibo;
    char temp[100] = "Rimon";
    strcpy(student.name,temp);
    cout<<student.name<<endl<<student.roll<<endl<<student.gpa;
    return 0;
}