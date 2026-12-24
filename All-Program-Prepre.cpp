#include<iostream>
using namespace std;

OOP: Object Oriented Programming
	1. class and Object
		Class (Logical Entity)
 		Electronics/Human
 		
 		Object (Physical Entity)
 		mobiles,desktops / men, women
 		
 		=> class is collection of data members(variables/identifier)
 			and member-function (functions/procedures)
 			
 			Security : public, private,protected
 			
 		=> obj: instance of a class (To Acress property Of Class )

	2. Encapsulation
		=> Encapsulation means wrapping data and functions together inside a single class.
		   It also protects data from direct access.
		   Example: A bank account keeps its balance private.
		   
 	3. Abstraction
 		=> Abstraction means hiding unnecessary details and showing only important information to the user.
	       Example: We drive a car without knowing how its engine works.
	       
 	4. Inheritance (Always create child class obj)
 		parent/super/base ==> child/sub/derived
 		=> Inheritance means one class can acquire the properties and functions of another class.
		   Example: A child inherits properties from their parents.
		1. Single Inheritance
		2. Multiple Inheritance
		3. Multiple Inheritance
		4. Hierarchical Inheritance
		5. Hybrid Inheritance (Any 2 Inheritance Mix)
 		
	5. Polymorphism
		=> Polymorphism means one name having many forms or performing different tasks.
		   Example: A person can speak differently in different situations. 
		   
		1. Compile time
			=> Opertater Overloading => (1+1=2 Or "1"+"1"=11)
			=> Funcation Overloading => (Same Name Diffr. type)
		2. Run Time 
			=> Function Overrding => (Same Name Same type)


class abc
{
	private:
		int xyz()
		{
			int a=10;
			int arr[3];
				
			if(a==10)
			{
				cout<<"---------------------------------------"<<endl;
				
				cout<<"Enter A : ";
				cin>>a;
				cout<<endl<<"A = "<<a;	
				
				cout<<endl<<"---------------------------------------"<<endl;
			}
			else
			{
				cout<<"Enter 3 Arr Value :";
				
				for(int i=0;i<3;i++)
				{
					cout<<endl<<"Enter Arr["<<i<<"] : ";
					cin>>arr[i];
				}
				
				for(int i=0;i<3;i++)
				{
					cout<<"Arr Of ["<<i<<"] Is :"<<arr[i]<<endl;
				}
			}
			
			cout<<"---------------------------------------"<<endl;
			
			return 0;
		}
		public:
			int call()
			{
				xyz();
			}
};

int main()
{
	abc f;
	f.call();
	
	return 0;
}
