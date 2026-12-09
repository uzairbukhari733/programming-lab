// ==================================================
// Name			:Uzair Bukhari
// Roll Num		:SE-2026-39
// Class		:Bs Software Engineering
// Lab			:Programming-Fundanental-Lab02
// Task			:T1-Student record card
// ==================================================

# include <iostream>
# include <string>
using namespace std;
int main()
{  
		// Declaring variables thar are used
		
		string Fullname, Rollno;
		int Age;
		double Cgpa;
		char Section;
		
		// Taking input from user
		
		cout<< "Enter Full name: ";
		getline (cin,Fullname);
		
		cout<< "Enter roll number: ";
		cin>> Rollno;
		
		cout<< "Enter Age: ";
		cin>> Age;
		
		cout<< "Enter Cgpa: ";
		cin>> Cgpa;
		
		cout<< "Enter Section: ";
		cin>> Section;
		
		// Now displaying record of students
		
		cout<< endl;
		
		cout<<"========== STUDENT RECORD =========="<< endl;
		
		
		cout<< "Name\t\t: "<< Fullname << endl;
		cout<< "Roll no\t\t: "<< Rollno << endl;
		cout<< "Age\t\t: "<< Age<< endl;
		cout<< "Cgpa\t\t: "<< Cgpa << endl;
		cout<< "Section\t\t: "<< Section << endl;
		
       cout<< "===================================="<< endl;
	   
	   return 0;	
}