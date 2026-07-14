#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int n;
    cout << "Enter number of courses: ";
    cin >> n;
    string grade;
    int credit;
    float gradePoint, totalPoints = 0, totalCredits = 0, cgpa;
    for (int i = 1; i <= n; i++){
        cout << "\nCourse " << i << endl;
        cout << "Enter Grade (A+, A, A-, B+, B, B-, C+, C, C-, D, F): ";
        cin >> grade;
        cout << "Enter Credit Hours: ";
        cin >> credit;
        if (grade == "A+")
            gradePoint = 4.0;
        else if (grade == "A")
            gradePoint = 4.0;
        else if (grade == "A-")
            gradePoint = 3.67;
        else if (grade == "B+")
            gradePoint = 3.33;
        else if (grade == "B")
            gradePoint = 3.00;
        else if (grade == "B-")
            gradePoint = 2.67;
        else if (grade == "C+")
            gradePoint = 2.33;
        else if (grade == "C")
            gradePoint = 2.00;
        else if (grade == "C-")
            gradePoint = 1.67;
        else if (grade == "D")
            gradePoint = 1.00;
        else
            gradePoint = 0.00;

        totalPoints += gradePoint * credit;
        totalCredits += credit;

        cout << fixed << setprecision(2);
        cout << "Grade: " << grade << " | Grade Point: " << gradePoint
             << " | Points Earned: " << gradePoint * credit << endl;
    }

    cgpa = totalPoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\nTotal Credit Hours: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalPoints;
    cout << "\nCGPA: " << cgpa << endl;

    return 0;
}
