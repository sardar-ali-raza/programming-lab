/* 
 * Lab         : 02  -  T2
 * Name        : Sardar Ali Raza
 * Roll No     : 26-SE-02
 * Date        : 06-12-2026
 * Purpose     : Fixing the bugs
 */
#include<iostream>
using namespace std;
int main() 
{
	const int PASS_MARKS = 50;
	int Quiz1 = 18; // BUG 01: Variable never starts with a digit
	char grade = 'B'; // BUG 02: char value must store in single quotation
	double cgpa = 3.45; // BUG 03: there shoud be double or float data type for any decimal value but still it works although int data type drops value after decimal
	 // BUG 04: PASS_MARKS is a constant its value cannot change
	int semester = 1;// initialize after fixing bug 05
	
	cout<<"Quiz 1     : "<< Quiz1 <<endl;
	cout<<"Grade      : "<< grade <<endl;
	cout<<"CGPA       : "<< cgpa <<endl;
	cout<<"Pass marks : "<< PASS_MARKS<<endl;
	cout<<"Semester   : "<< semester <<endl; // BUG 05: semester variable was not declare or initialize
	return 0;
}
