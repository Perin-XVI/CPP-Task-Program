#include <iostream>
#include <string>
using namespace std;

class Book
{
	private:
		int bookid;
		string title;
		string author;
		
	public:
		Book(int b,string t,string a)
		{
			bookid = b;
			title = t;
			author = a;
		}
		void display()
		{
			cout<<"Book Id Is : "<<bookid<<endl;
			cout<<"Book Title Is : "<<title<<endl;
			cout<<"Author Is : "<<author<<endl;
		}
};

class ReferenceBook : public Book
{
	private:
		bool truefalse;
		
	public:
		ReferenceBook(int b,string t,string a,bool tf)
		 : Book(b,t,a)
		{
			truefalse = tf;
		}
		
		void display2()
		{
			display();
    		cout << boolalpha;
    		cout << "Can be borrowed : " << truefalse << endl;
		}
};


int main()
{
	Book b1(120,"CPP","A. Shah");
	
	ReferenceBook cb2(121,"Data Dictionary","M. Patel",0);
	cout<<"-----Super Class-----"<<endl<<endl;
	b1.display();
	cout<<endl;
	cout<<"-----Sub Class-----"<<endl<<endl;
	cb2.display2();
	
	return 0;
}
