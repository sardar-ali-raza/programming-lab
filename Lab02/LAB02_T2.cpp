/* 
 * Lab         : 02  -  T2
 * Name        : Sardar Ali Raza
 * Roll No     : 26-SE-02
 * Date        : 06-12-2026
 * Purpose     : Print memory usage of Data Types
 */
#include<iostream>
using namespace std;
int main()
{
	cout<<"Data type\tBytes\tExample"<<endl;
	cout<<"---------\t-----\t-------"<<endl;
	cout<<"char\t\t"<<sizeof(char)<<"\t'A'\n";
	cout<<"bool\t\t"<<sizeof(bool)<<"\ttrue\n";
	cout<<"int\t\t"<<sizeof(int)<<"\t19\n";
	cout<<"float\t\t"<<sizeof(float)<<"\t3.5f\n";
	cout<<"double\t\t"<<sizeof(double)<<"\t3.14159\n";
	cout<<"long long\t"<<sizeof(long long)<<"\t900000000\n";
	return 0;
}
