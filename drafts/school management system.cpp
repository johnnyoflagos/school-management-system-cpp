#include<iostream>
#include <fstream>
#include <stdlib.h>
#include <cstdlib>
#include <conio.h>
using namespace std;
class student
{
	private:
		string name, roll_no, course, address, email_id, contact_info;
		public:
			void menu();
			insert();
};
void student ::menu()
{
	menustart:
	int choice;
	char x;
	system("cls");
	
	cout<<"\t\t\t------------------------------------"<<endl;
	cout<<"\t\t\t|     STUDENT MANAGEMENT SYSTEM    |"<<endl;
		cout<<"\t\t\t------------------------------------"<<endl;
		cout<<"\t\t\t 1. Enter New Record"<<endl;
			cout<<"\t\t\t 2. Display Record"<<endl;
				cout<<"\t\t\t 3. Modify Record"<<endl;
				cout<<"\t\t\t 4. Search Record"<<endl;
				cout<<"\t\t\t 5. Delete Record"<<endl;
		    	cout<<"\t\t\t 6. Exit"<<endl;
				cout<<"\t\t\t------------------------------------"<<endl;
				cout<<"\t\t\tChoose Option:[1/2/3/4/5/6]"<<endl;
				cout<<"\t\t\t------------------------------------"<<endl;
				cout<<"Enter Your Choice: ";
				cin>>choice;				
							switch(choice)
							{
								case 1:
								   insert();
									break;
									default: 
									cout<<"/n///t/t/t Invalid choice... please try Again..";
							}
							getch();
goto menustart;
student();
 void student::insert ();
{
	system("cls");
	fstream file;
	cout<<"\n------------------------------------------------------------------------------------------------";
	cout<<"\n-----------------------------------------Add Student Details------------------------------------"<<endl;
	cout<<"\n------------------------------------------------------------------------------------------------";

	cout<< "\t\t\tEnter Name: ";
	cin>>name;
		cout<< "\t\t\tEnter Roll No.: ";
	cin>>roll_no;
		cout<< "\t\t\tEnter Course: "; 
	cin>>course;
		cout<< "\t\t\tEnter Email Address: ";
	cin>>email_id;
		cout<< "\t\t\tEnter Valid Phone Number: ";
	cin>>contact_info;
		cout<< "\t\t\tEnter Address: ";
	cin>>address;
}
}
int main(){

student project;
project.menu();
	
	return 0;
}


