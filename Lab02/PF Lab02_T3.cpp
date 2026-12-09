// ==========================================
// Name       : Uzair Bukhari
// Roll No    : SE-2026-39
// Class      : BS Software Engineering
// Lab        : Programming Fundamentals - Lab 02
// Task       : T3 - Bug hunt
// ==========================================

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;

    int quiz1 = 18;         // BUG 1: Variable name cannot start with a digit.
    char grade = 'B';        // BUG 2: A charcter needs single quotation mark.
    double cgpa = 3.45;       // BUG 3: Double is needed for storing cpga decimal values.

    // BUG 4: Removed PASS_MARKS = 40 because a constant cannot be changed.

    int semester = 1;        // BUG 5: Semester must be declared before use.

    cout<< "Quiz 1     : " << quiz1<<endl;
    cout<< "Grade      : " << grade<<endl;
    cout<< "CGPA       : " << cgpa<<endl;
    cout<< "Pass marks : " << PASS_MARKS<<endl;
    cout<< "Semester   : " << semester << endl;

    return 0;
}