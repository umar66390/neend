#include<iostream>
using namespace std;
int main()
{
	//get student name and marks
 	string Name;
 	float marks;
 	for(int i=0;i<5;i++)
 	{
 		cout<<"Enter name "<< i+1 <<" student :";
 		getline(cin,Name);
 		cout<<"Enter marks in English :";
 		cin>>marks;
 		cin.ignore();
	 }
 	
}
