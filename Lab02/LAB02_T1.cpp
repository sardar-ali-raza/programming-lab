/* 
 * Lab         : 02  -  T1
 * Name        : Sardar Ali Raza
 * Roll No     : 26-SE-02
 * Date        : 06-12-2026
 * Purpose     : Print a student record by taking data from user
 */
#include<iostream>
using namespace std;
int main()
{
	string fullName,rollNo;
	int age;
	double cgpa;
	char section;
	
	cout<<"Full name : ";
	getline(cin, fullName);
	cout<<"Roll No   : ";
	cin>>rollNo;
	cout<<"Age       : ";
	cin>>age;
	cout<<"CGPA      : ";
	cin>>cgpa;
	cout<<"Section   : ";
	cin>>section;
	cout<<endl;
	cout<<"========== STUDENT RECORD =========="<<endl;
	cout<<"Name\t\t: "<<fullName<<endl;
	cout<<"Roll No\t\t: "<<rollNo<<endl;
	cout<<"Age\t\t: "<<age<<endl;
	cout<<"CGPA\t\t: "<<cgpa<<endl;
	cout<<"Section\t\t: h"<<section<<endl;
	cout<<"===================================="<<endl;
	return 0;
}
