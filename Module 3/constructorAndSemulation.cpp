#include<bits/stdc++.h>
using namespace std;

//frist create a class 
class Student{

    public:
    int roll;
    char name;
    double gpa;
    int semester;

    Student (int r,int g, int s)
    {
        (*this).roll = r;
        this->gpa  = g;
        this->semester = s;
    }

    
};


int main()
{
    Student rimon(683509,4.00,6);
    Student halim();
    Student tahim();
    Student Adnan();
    Student Toufik();
    // char tmp[100] = "RIMON ISLAM";
    // strcpy(rimon.name,tmp);
    // rimon.gpa = 4.00;
    // rimon.roll = 683509;
    // rimon.semester = 6;
    

    cout<< "GPA : " << rimon.gpa <<endl << "Roll : " << rimon.roll << endl << "Semester : " << rimon.semester <<endl;
    
    return 0;
}