#include <iostream>
#include <string>

#include <map>
#include <list>
#include "minfo.h"
#define MAX 5
#define SEAT 3

using namespace std;


void showMenu()
{
	
	
	cout<<"***************************************************************************************************************************************\n";
	cout<<" 						Welcome to Ticketing System"			<<endl;
	cout<<"***************************************************************************************************************************************\n";
	cout<<" 1. Check all customers allCusts()"			<<endl;	//	
	
	cout<<" 2. Book Customer  bookCust()"				<<endl; //
	cout<<" 3. Edit Customer  editCust(string)"			<<endl; //
	cout<<" 4. Delete Customer  delCust()"				<<endl; //
	
	cout<<" 5. Search by customer ID srchMov(string)"	<<endl; //
	
	cout<<" 6. Check all screens allMov()"				<<endl; //
	
	cout<<" 7. Add MOVIE  addMov()"						<<endl; //
	cout<<" 8. Edit MOVIE  editMov()"					<<endl;
	cout<<" 9. Delete MOVIE delMov()"					<<endl;
	
	cout<<" 10. Search MOVIE srchMov()"					<<endl;
	
	cout<<" PRESS 0 TO EXIST\n"							<<endl;
}
/*
class Screen
	string movName;						//Plan name.
	string timing;						//charge of call
	int amt;							//charge of sms 	
	int screeno;						//which screen
	bool if_avl;						//if tickets are full
			
	//FUNCTIONS		
	int allMov();						//Print all plans 
	int addMov();				//make plan
	int editMov();						//modify plan
	int delMov();					//delete plan
	int srchMov();						//show all PLANS Detils

class Customer
	int cust_id;					//customer ID
	string cust_name;				//Customer name	
	string tik_no;	
		
	//FUNCTIONS	
	int allCusts();				//print all customers
	int addCust();
	int editCust();		//edit customer details		
	int deleteCust();			//delete customer
	int srchId();
*/
int main()
{

Customer usr;
Screen scr;

map<string, Screen> scrMap;
//map<string, Screen>::iterator mit;

list<Customer> cuslist;
//list<Customer>::iterator cit;



showMenu();
int choise=0;
cout<<" Enter a Choise = ";
cin>>choise;
cout<<"Choise Entered ="<<choise<<endl;
	//while(choise>0 && choise<14)
	while(choise!=0)
	{
		/*
		if(choise==1)
		{
			cout<<"Option 1 selected"<<endl;
			cout<<"Printing All Customers"<<endl;
			if(users==0)
			{
				cout<<"SORRY NO USERS AVAILABLE\n";
				
			}
			if(usr.allCusts(cuslist)==1)
			{
				cout<<"SHOW ALL Customer Success\n";
				
			//allCust();
			}
			
		}
		else if(choise==2)
		{
			cout<<"Option 2 selected"<<endl;
			cout<<"Book customer"<<endl;
			
			if(usr.addCust(cuslist)==1)
			{
				cout<<"ADD Customer Success\n";
				custs++;
			//addCust();
			}
		}
		else if(choise==3)
		{
			cout<<"Option 3 selected"<<endl;
			cout<<"Edit Customer"<<endl;
			if(users==0)
			{
				cout<<"SORRY NO USERS AVAILABLE\n";
			}
			if(usr.editCust(cuslist)==1)
			{
				cout<<"EDIT Customer Success\n";
				
			//editCust();
			}
			
		}
		else if(choise==4)
		{
			cout<<"Option 4 selected"<<endl;
			cout<<"Delete Customer "<<endl;
			if(users==0)
			{
				cout<<"SORRY NO USERS AVAILABLE\n";
			}
			if(usr.delCust(cuslist)==1)
			{
				cout<<"DELETE Customer Success\n";
				custs--;
			//deleteCust();
			}

		}
		else if(choise==5)
		{
			cout<<"Option 5 selected"<<endl;
			cout<<"Search customer by ID"<<endl;
			
			if(users==0)
			{
				cout<<"SORRY NO USERS AVAILABLE\n";
			}
			
			//SEARCH
			usr.srchId(cuslist);
			new_temp=
			if(new_temp!=NULL)
			{
				cout<<"Search Customer Success\n";
				
			}
			//searchById(string);
		}
*/		/////////////////////////////////////////////////////////////////////////////////////
		//else 
			if(choise==6)
		{
			cout<<"Option 6 selected"<<endl;
			cout<<"Show all Screens"<<endl;
			if(screens==0)
			{
				cout<<"SORRY NO SHOWS AVAILABLE\n";
			}
			
			if(scr.allMov(scrMap)==1)
			{
				cout<<"SHOW ALL SCREENS\n";
			//allPlans();
			}
		}
		else if(choise==7)
		{
			cout<<"Option 7 selected"<<endl;
			cout<<"Add SHOW details"<<endl;
			if(screens==0)
			{
				cout<<"SORRY NO SHOW AVAILABLE\n";
			}
			if(scr.addMov(scrMap)==1)
			{
				cout<<"ADD SHOW SUCCESS\n";
				screens++;
				//addBill();
			}
			
		}
/*		else if(choise==8)
		{
			cout<<"Option 8 selected"<<endl;
			cout<<"Edit SHOW details"<<endl;
			if(plans==0)
			{
				cout<<"SORRY NO SHOW AVAILABLE\n";
			}
			if(scr.editMov(scrMap)==1)
			{
				cout<<"EDIT SHOW SUCCESS\n";
				
				//editPlan();
			}
		}
		else if(choise==9)
		{
			cout<<"Option 9 selected"<<endl;
			cout<<"Delete SHOW details"<<endl;
			if(plans==0)
			{
				cout<<"SORRY NO SHOW AVAILABLE\n";
			}
			if(scr.delMov(scrMap)==1)
			{
				cout<<"DELETE SHOW Success\n";
				plans++;
			//deleteCust();
			}
		}
		else if(choise==10)
		{
			cout<<"Option 11 selected"<<endl;
			cout<<"Search SHOW"<<endl;
			if(plans==0)
			{
				cout<<"SORRY NO SHOW AVAILABLE\n";
			}
			if(plans==0)
			{
				cout<<"SORRY NO SHOW AVAILABLE\n";
			}
			if(scr.srchMov(scrMap)!=NULL)
			{

				cout<<"SHOW FOUND Success\n";
				//srch_bno();
			}
		}*/
		
		else if(choise<0 || choise>10)
		{
			cout<<"Wrong Option selected"<<endl;
			cout<<"Exiting.."<<endl;
			return 0;
		}
		int opo=0;
		cout<<"Press any number to continue\n";
		//getchar();
	cin>>opo;
	showMenu();
	cout<<"Enter New choise"<<endl;
	cin>>choise;
	cout<<"Choise Entered ="<<choise<<endl;

	}
return 0;
}

