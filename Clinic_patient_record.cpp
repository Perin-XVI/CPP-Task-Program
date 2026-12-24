#include <iostream>
#include <string>
using namespace std;


// Parent Class
class Patient
{
private:
    int patientNumber;
    string patientName;
    int age;

public:
    Patient(int p, string n, int a)
    {
        patientNumber = p;
        patientName = n;
        age = a;
    }

      void display()
    {
        cout << "Patient Number: " << patientNumber << endl;
        cout << "Patient Name: " << patientName << endl;
        cout << "Age: " << age << endl;
    }
};


// Child Class
class ChildPatient : public Patient
{
private:
    string guardianName;

public:
	ChildPatient(int p, string n, int a, string g)
        : Patient(p, n, a)
    {
        guardianName = g;
    }

    void display()
    {
        Patient::display();
        cout << "Guardian Name: " << guardianName << endl;
    }
    
};

int main()
{
    Patient p1(310, "Kiran", 35);

    ChildPatient c1(311, "Diya", 10, "Priya");

    cout << "----- BASIC PATIENT RECORD -----" << endl;
    p1.display();

    cout << endl; 
    
    cout << "----- CHILD PATIENT RECORD -----" << endl;
    c1.display();
  
    
return 0;
}
