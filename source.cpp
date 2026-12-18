#include<iostream>
using namespace std;
int main(){
    int courses;
    cout<<"Enter number of courses:";
    cin>>courses;
    float grade;
    float credit;
    float creditsum=0;
    float gradepoints=0;
    float grades[courses];
    for(int i=0;i<courses;i++){
        cout<<"Enter grade for course "<<i+1<<":";
        cin>>grade;

        cout<<"Enter credit hours for course "<<i+1<<":";
        cin>>credit;

        gradepoints+=grade*credit;
        grades[i]=grade;

        creditsum+=credit;
        

    }
    float gpa=gradepoints/creditsum;
    float lcgpa;
    cout<<"Enter previous cgpa:";
    cin>>lcgpa;
    float c_cgpa=(lcgpa+gpa)/2;
    cout<<"---Individual course grades---"<<endl;
    for(int i=0;i<courses;i++){
        cout<<"Course "<<i+1<<" -> "<<grades[i]<<endl;
    }
    cout<<"Final CGPA = "<<c_cgpa;

}
