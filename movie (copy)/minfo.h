#include <iostream>
#include <string>

#include <map>
#include <list>
//#include "minfo.h"
#define MAX 5
#define SEAT 3

using namespace std;
/*****************************************************************************
							 Ticketing System								
******************************************************************************/
int custs=0;
int screens=0;
				//


class Screen
{
	public:
	//VARIABLES
	string movName;				//Movie name.
	string timing;				//Screening time
	int amt;					//charge of ticket	
//	int screeno;				//which screen
	bool if_avl;				//if tickets are full
			
	//FUNCTIONS		
	int allMov(map<string, Screen>&);				//Print all plans 
	int addMov(map<string, Screen>&);				//make plan
//	int editMov();				//modify plan
//	int delMov();				//delete plan
//	int srchMov();				//show all PLANS Detils
				
	Screen()
	{
		movName="";	
	    timing="";	
		amt=0;		
        //screeno=0;	
        if_avl=0;	
	}
};

class Customer
{
	public:	
	//VARIABLES
	int cust_id;				//customer ID
	string cust_name;			//Customer name	
	string tik_no;				//ticket no.
		
	//FUNCTIONS	
//	int allCusts();				//print all customers
//	int addCust();				//add new customer
//	int editCust();				//edit customer details		
//	int delCust();				//delete customer
//	int srchId();				//search customer by customer id
	
	Customer()
	{
		cust_id=0;	
		cust_name="";
		string tik_no="";	
	}
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////
map<string, Screen>::iterator mit;
list<Customer>::iterator cit;

int Screen::allMov(map<string, Screen> &map1)
{                                      
		cout<<"Showing all MOVIE DETAILS\n";
		int count=0;
		for(mit=map1.begin();mit!=map1.end();++mit)
		{
			++count;
			cout<<"Movie "<<count<<" Name"<<" ->"<<mit->second.movName<<endl;
			cout<<"Movie Timing"<<" ->"<<mit->second.timing<<endl;
			cout<<"Movie Ticket"<<" ->"<<mit->second.amt<<endl;			
			
		}
		return 1;
}                                      
int Screen::addMov(map<string, Screen> &map1)
{          
		string name;
		string timi;
		//int amount;
		bool available;
		bool mflag=1;
		bool tflag=1;
		if(screens>=MAX)
		{
			cout<<"Max capacity \n";
			return 0;
		}
		cout<<"Enter name of movie\n";
		cin>>movName;
		/*
		while(mflag==1)	
		{
			cout<<"Enter name of movie\n";
			cin>>name;
			cout<<"name="<<name<<endl;			
			for(mit=map1.begin();mit!=map1.end();++mit)
			{
				cout<<"FOR LOOP\n";
				mflag=0;
				if(mit->first==name)
				{
					cout<<"SAME RECORD FOUND\n";
					mflag=1;
					break;
				}
			}
			if(mflag==1)
			{
				cout<<"Sorry cannot screen the same movie again\n";		
			}
			else
			{
				mflag=0;
				movName=name;
				cout<<"Movie inserted\n";
			}
			cout<<"movName	="<<movName<<endl;
		}
		*/
		
		
		while(tflag==1)	
		{
			cout<<"Enter Timing X<>Y\n";
			cin>>timi;
			//cout<<"name="<<name<<endl;
			
			if(map1.empty())
			{
				timing=timi;
				tflag=0;
			}
			for(mit=map1.begin();mit!=map1.end();++mit)
			{
				cout<<"FOR LOOP\n";
				tflag=0;
				if(mit->second.timing==timi)
				{
					cout<<"SAME RECORD FOUND\n";
					tflag=1;
					break;
				}
			}
			if(tflag==1)
			{
				cout<<"Sorry cannot screen the same movie again\n";
				
			}
			else
			{
				tflag=0;
				timing=timi;
				cout<<"TIMING inserted\n";
			}
			//cout<<"timing	="<<timing<<endl;
		}
	
		cout<<"Enter Pricing for "<<movName<<endl;
		cin>>amt;
		map1[movName]=(*this);
		cout<<"MOVIE ADDED to the LIBRARY\n";
	return 1;
} 
/*                                     
int Screen::editMov(map<string, Screen>& map1)
{                                      
									   
}                                      
int Screen::delMov(map<string, Screen> &map1)
{                                      
									   
}                                      
int Screen::srchMov(map<string, Screen>& map1)
{
	
}
*/
/////////////////////////////////////////////////////////////////////////////////////////
/*
int Customer::allCust(list<Customer> &cuslist1)
{                                    
									 
}	                                 
int Customer::addCust(list<Customer> &cuslist1)
{                                    
									 
}                                    
int Customer::editCust(list<Customer>& cuslist1)
{                                    
									 
}                                    
int Customer::delCust(list<Customer> &cuslist1)
{                                   
									
}                                   
int Customer::srchCust(list<Customer>& cuslist1)
{
}
*/
