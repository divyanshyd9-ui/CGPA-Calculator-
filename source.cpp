
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int courses;
    cout << "Enter number of courses: ";
    cin >> courses;

    if (courses <= 0) {
        cout << "Invalid number of courses!";
        return 0;
    }

    float grade, credit;
    float creditsum = 0;
    float gradepoints = 0;

    vector<float> grades(courses);

    for (int i = 0; i < courses; i++) {

        cout << "Enter grade for course " << i + 1 << ": ";
        cin >> grade;

        cout << "Enter credit hours for course " << i + 1 << ": ";
        cin >> credit;

        if (grade < 0 || credit <= 0) {
            cout << "Invalid input!";
            return 0;
        }

        gradepoints += grade * credit;
        grades[i] = grade;
        creditsum += credit;
    }

    
    float gpa = gradepoints / creditsum;

    
    float previousCGPA, previousCredits;

    cout << "Enter previous CGPA: ";
    cin >> previousCGPA;

    cout << "Enter previous total credits: ";
    cin >> previousCredits;

    if (previousCGPA < 0 || previousCredits < 0) {
        cout << "Invalid previous record!";
        return 0;
    }

  
    float totalGradePoints =
        (previousCGPA * previousCredits) + gradepoints;

    float totalCredits = previousCredits + creditsum;

    float cgpa = totalGradePoints / totalCredits;

    
    cout << "\n--- Individual Course Grades ---\n";

    for (int i = 0; i < courses; i++) {
        cout << "Course " << i + 1 << " -> " << grades[i] << endl;
    }

    cout << "\nTotal Credits: " << creditsum;
    cout << "\nSemester GPA: " << gpa;
    cout << "\nOverall CGPA: " << cgpa << endl;

    return 0;
}

