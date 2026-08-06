#include <iostream>
using namespace std;

int main() {
    int n;
    float gradePoint, credit;
    float totalCredits = 0, weightedGradePoints = 0, cgpa;

    cout << "Enter the number of subjects: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "\nSubject " << i << endl;

        cout << "Enter Credit: ";
        cin >> credit;

        cout << "Enter Grade Point (out of 10): ";
        cin >> gradePoint;

        weightedGradePoints += gradePoint * credit;
        totalCredits += credit;
    }

    cgpa = weightedGradePoints / totalCredits;

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "CGPA = " << cgpa << endl;

    return 0;
}