#include <iostream>
#include <iomanip>
using namespace std;

void inputMarks(int* ptr,int count)
{
    cout<<"\nEnter marks for "<<count<<" students :"<<endl;

    for(int i=0;i<count;i++)
    {
        cout<<"Student "<<i+1<<": ";
        cin>>*(ptr+i);
    }
}
void displayMarks(int* ptr,int count)
{
    cout<<"\n--- Student Marks ---"<<endl;
    for(int i=0;i<count;i++)
    {
        cout<<*(ptr+i);

        if(i!=count-1)
            cout<<" ";
    }
    cout<<"\n"<<endl;
}
void searchMarks(int* ptr,int count,int value)
{
    int position=-1;

    for(int i=0;i<count;i++)
    {
        if(*(ptr+i)==value)
        {
            position=i;
            break;
        }
    }

    if(position!=-1)
        cout<<"Mark found at index "<<position<<endl;
    else
        cout<<"Not Found"<<endl;
}
//Mohib Ullah Qazi(82738)
void showStatistics(int* ptr,int count)
{
    int maximum=*ptr;
    int minimum=*ptr;
    int sum=0;
    for(int i=0;i<count;i++)
    {
        int value=*(ptr+i);

        if(value>maximum)
            maximum=value;

        if(value<minimum)
            minimum=value;

        sum+=value;
    }
    double avg=(double)sum/count;
    cout<<"\n--- Statistics ---"<<endl;
    cout<<"Highest Mark : "<<maximum<<endl;
    cout<<"Lowest Mark : "<<minimum<<endl;
    cout<<fixed<<setprecision(2);
    cout<<"Average Mark : "<<avg<<endl;
}

int main()
{
    int students;
    cout<<"========== STUDENT MARKS MANAGEMENT SYSTEM ==========\n"<<endl;
    cout<<"\nEnter number of students : ";
    cin>>students;

    int* studentMarks=new int[students];
    inputMarks(studentMarks,students);
    displayMarks(studentMarks,students);

    int requiredMark;
    cout<<"Enter mark to search : ";
    cin>>requiredMark;

    searchMarks(studentMarks,students,requiredMark);
    showStatistics(studentMarks,students);
    //Mohib Ullah Qazi(82738)
    cout<<"\n=========================================================="<<endl;

    delete[] studentMarks;

    cout<<"Memory released successfully."<<endl;
    cout<<"=========================================================="<<endl;
    return 0;
}
