#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Person
{
private:
    string fullName;
    int personAge;
    string cnicNumber;
public:
    Person(string n,int a,string c)
    {
        fullName=n;
        personAge=a;
        cnicNumber=c;
    }

    string getName()
    {
        return fullName;
    }

    int getAge()
    {
        return personAge;
    }

    string getCnic()
    {
        return cnicNumber;
    }

    void displayInfo()
    {
        cout<<"Name : "<<fullName<<endl;
        cout<<"Age : "<<personAge<<endl;
        cout<<"CNIC : "<<cnicNumber<<endl;
    }
};
//Mohib Ullah Qazi(82738)
class Student
{
private:
    string studentName;
    int studentAge;
    string studentCnic;
    string rollNo;
    double studentCgpa;
    int currentSemester;

public:
    Student(string n,int a,string c,string r,double g,int s)
    {
        studentName=n;
        studentAge=a;
        studentCnic=c;
        rollNo=r;
        studentCgpa=g;
        currentSemester=s;
    }

    string getName()
    {
        return studentName;
    }

    int getAge()
    {
        return studentAge;
    }

    string getCnic()
    {
        return studentCnic;
    }

    string getRollNumber()
    {
        return rollNo;
    }

    double getCgpa()
    {
        return studentCgpa;
    }

    int getSemester()
    {
        return currentSemester;
    }

    string calculateGrade()
    {
        string grade;

        if(studentCgpa>=3.5)
            grade="A";
        else if(studentCgpa>=3.0)
            grade="B";
        else if(studentCgpa>=2.5)
            grade="C";
        else if(studentCgpa>=2.0)
            grade="D";
        else
            grade="F";

        return grade;
    }

    void displayInfo()
    {
        cout<<"Name : "<<studentName<<endl;
        cout<<"Age : "<<studentAge<<endl;
        cout<<"CNIC : "<<studentCnic<<endl;
        cout<<"Roll Number : "<<rollNo<<endl;
        cout<<fixed<<setprecision(2);
        cout<<"CGPA : "<<studentCgpa<<endl;
        cout<<"Semester : "<<currentSemester<<endl;
        cout<<"Letter Grade : "<<calculateGrade()<<endl;
    }
};

class Faculty
{
private:
    string facultyName;
    int facultyAge;
    string facultyCnic;
    string staffId;
    double salary;
    string dept;

public:
    Faculty(string n,int a,string c,string id,double s,string d)
    {
        facultyName=n;
        facultyAge=a;
        facultyCnic=c;
        staffId=id;
        salary=s;
        dept=d;
    }

    string getName()
    {
        return facultyName;
    }

    int getAge()
    {
        return facultyAge;
    }

    string getCnic()
    {
        return facultyCnic;
    }

    string getEmployeeId()
    {
        return staffId;
    }

    double getMonthlySalary()
    {
        return salary;
    }

    string getDepartment()
    {
        return dept;
    }

    double calculateAnnualSalary()
    {
        double annualSalary=salary*12;
        return annualSalary;
    }

    void displayInfo()
    {
        cout<<"Name : "<<facultyName<<endl;
        cout<<"Age : "<<facultyAge<<endl;
        cout<<"CNIC : "<<facultyCnic<<endl;
        cout<<"Employee ID : "<<staffId<<endl;
        cout<<"Department : "<<dept<<endl;
        cout<<fixed<<setprecision(0);
        cout<<"Monthly Salary : "<<salary<<endl;
        cout<<"Annual Salary : "<<calculateAnnualSalary()<<endl;
    }
};
//Mohib Ullah Qazi(82738)
int main()
{
    Student student1("Ali Raza",20,"35202-1234567-1","BSCS-2024-001",3.75,3);
    Student student2("Fatima Noor",21,"35202-7654321-2","BSCS-2024-002",3.20,3);

    Faculty teacher1("Dr. Ahmed Khan",45,"35202-1111111-3","EMP-101",150000,"Computer Science");
    Faculty teacher2("Ms. Sana Malik",38,"35202-2222222-4","EMP-102",120000,"Software Engineering");

    cout<<"========== RIPHAH UNIVERSITY MANAGEMENT SYSTEM =========="<<endl;

    int section=1;

    switch(section)
    {
        case 1:
            cout<<"--- Student 1 ---"<<endl;
            student1.displayInfo();

            cout<<"--- Student 2 ---"<<endl;
            student2.displayInfo();
            break;

        default:
            break;
    }

    cout<<"--- Faculty 1 ---"<<endl;
    teacher1.displayInfo();

    cout<<"--- Faculty 2 ---"<<endl;
    teacher2.displayInfo();

    double totalCgpa=student1.getCgpa()+student2.getCgpa();
    double averageCgpa=totalCgpa/2;

    cout<<"=========================================================="<<endl;
    cout<<"Total Students : 2\n";
    cout<<fixed<<setprecision(2);
    cout<<"Average CGPA : "<<averageCgpa<<endl;
    cout<<"Total Faculty : 2"<<endl;
    cout<<"=========================================================="<<endl;

    return 0;
}
