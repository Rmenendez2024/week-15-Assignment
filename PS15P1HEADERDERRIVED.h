//this file contains the inherited class from the original header. i had to check whether if having them seperate
//was possible, thankfully it is so the derrived file is much shorter by comparrison.
#include<iostream>
#include<string>
#include "PS15P1HEADER.h"
using namespace std;

//the code below is the derrivation of the original Employee file. it contains the public changes such as the long_term_bonus function and the Bonus override. 
//the salary input is assumed to be annual salary
class Manager : public Employee
{
    public: 

    Manager() {}

    //helps load in the original data from the first header file.
    Manager(string fn, string ln, float s)
    {
        m_fn = fn;
        m_ln = ln;
        m_salary = s;
        m_bonus = 0;
    }

    float Long_Term_Bonus() //NEW FUNCTION FOR THE INHERRITANCE CLASS
    {
        float LTB;

        LTB = m_salary * 0.50f;

        return LTB;

    }   
    
    // assuming we cannot tamper with the original file outside of referencing the functions, the override must match the original function by name and type. 
    float Bonus() //OVERRIDE FUNCTION. intended to override the current bonus function. 
    {
       
        m_bonus = m_salary * 0.50f;

        return m_bonus;
    }

};