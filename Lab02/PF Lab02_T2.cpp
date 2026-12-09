// ==================================================
// Name			:Uzair Bukhari
// Roll Num		:SE-2026-39
// Class		:Bs Software Engineering
// Lab			:Programming-Fundanental-Lab02
// Task			:T2-Data type sizes
// ==================================================

# include <iostream>
using namespace std;
int main()
{ 

// Writing Table Heading
cout <<"Data type\tBytes\t\tExample: "<< endl;
// Underline Part
cout << "_________" << "\t_____" << "\t\t_____" <<endl;

// Declaring size of data types using sizeof()

cout << "char\t\t" << sizeof(char) << "\t\t'A'" << endl;

cout << "bool\t\t" << sizeof(bool) << "\t\ttrue" << endl;

cout << "int\t\t" << sizeof(int) << "\t\t19" << endl;

cout << "float\t\t" << sizeof(float) << "\t\t3.5f" << endl;

cout << "double\t\t" << sizeof(double) << "\t\t3.14159" << endl;

cout << "long long\t" << sizeof(long long) << "\t\t9000000000" << endl;

   return 0;
}