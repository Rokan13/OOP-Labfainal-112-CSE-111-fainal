/*Create a C++ program where Employee is the base class with employeeName and employeeID.
Derive a class Department from Employee that includes departmentName and shiftTiming.
Then derive a third class Payroll from Department that stores basicSalary and calculates total salary, adding a 10% bonus if the shift is "Night".
Use a Payroll object to display the full employee profile and salary details.*/
#include<bits/stdc++.h>
using namespace std;
class Employe{
protected:
    string name;
    int id;
public:
    void setemploye(string n, int i){
    this->name=n;this->id=i;
    }
};

class Department{
protected:
 string deptname;
 string time;
public:
    void setdept(string dn,string t){
    this->deptname=dn;
    this->time=t;
    }
};
class Payroll: public Employe,public Department{
private:
    float basicsalary;
    float totalsalary;
public:
    void setsalary(float bs){
    this->basicsalary=bs;

    if(time=="night"|| time=="Night"){
        totalsalary=basicsalary+(basicsalary*0.10);
    }
    else{
        totalsalary=basicsalary;
    }

    }

   void display() {
        cout << "\n Employee Profile and Salary Details" << endl;
        cout << "Employee Name   : " << this->name << endl;
        cout << "Employee ID     : " << this->id << endl;
        cout << "Department Name : " << this->deptname << endl;
        cout << "Shift Timing    : " << this->time << endl;
        cout << "Basic Salary    : " << this->basicsalary << endl;
        cout << "Total Salary    : " << this->totalsalary << endl;
    }
};

int main() {
    Payroll emp;

    emp.setemploye("Rahim Uddin", 10203);
    emp.setdept("IT", "Night");
   emp.setsalary(5000.0);

    emp.display();
}

