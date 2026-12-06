#include<iostream>
#include<iomanip>
#include<string>
#include "PS15P1HEADERDERRIVED.h"
using namespace std;

int main()
{
    string m_fn, m_ln;
    float m_salary, m_bonus, LTB;
    Manager mgr; 

    cout<< "if at any point you wish to stop, please press ctrl z";
    system("pause");
    cout << "Enter Manager's last name ";
	cin >> m_ln;
	cout << "Enter Members first name ";
	cin >> m_fn;
	cout << "enter the annual salary of this manager";
	cin >> m_salary;

    //Assuming you want us to input multiple data inputs and not with a data file, we
    //will use a while loop. 

     while (!cin.eof())   // beginning of the loop
	{
        //first block loads in the inputs
        mgr.FirstName(m_fn);
        mgr.LastName(m_ln);
        mgr.Salary(m_salary);

        //second block calls for the functions 
        m_bonus = mgr.Bonus();
        LTB = mgr.Long_Term_Bonus();

        //Print the Results
        cout << "--MANAGER INFORMATION--" <<endl;
        cout << setprecision(2) << fixed;
	    cout << "Manager Information:" << endl;
	    cout << "Manager First Name:     " << mgr.FirstName() << endl;
	    cout << "Manager Last Name:      " << mgr.LastName() << endl;
	    cout << "Current Annual Salary:    $" << setw(10) << mgr.Salary() << endl;
	    cout << "New Bonus based on 50 percent salary:   $"<< setw(10) << mgr.Bonus() << endl;
	    cout << "Estimated Long Term Bonus:   $" << setw(10) << mgr.Long_Term_Bonus() << endl;

        //repeat loop
            system("pause");
        cout << "Enter Manager's last name ";
	    cin >> m_ln;
	    cout << "Enter Members first name ";
	    cin >> m_fn;
	    cout << "enter the annual salary of this manager";
	    cin >> m_salary;

    }

    return 0;
}
