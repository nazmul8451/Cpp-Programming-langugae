#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
    int roll;
    int cls;
    double gpa;

Student(int roll,int cls,int gpa)//this is constructuor
{
    this->roll = roll;
    this->cls = cls;
    this->gpa = gpa;

}

};

int main()
{
    int r; 
    int c;
    double g;
    double f;
    // cin>>r>>c>>g;
    Student Tahim(683478,6,3.30);
    Student rimon(683509,6,4.00);
    // Student Halim(683489,6,3.50);
    cout<<"Rimon Information:"<<endl;
    cout<< "Roll :" << rimon.roll << endl <<"Semester :" << rimon.cls<< endl <<"Cgpa :" << rimon.gpa << endl;
    cout<<"Tahim Information:"<<endl;
    cout<< "Roll :" << Tahim.roll << endl <<"Semester :" << Tahim.cls<< endl <<"Cgpa :" << Tahim.gpa << endl;

    // cout<< "Roll :" << Halim.roll <<endl<<"Semester :" << Halim.cls<< endl <<"Cgpa :" << Halim.gpa << endl;
    return 0;
}