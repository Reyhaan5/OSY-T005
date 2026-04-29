#include<stdio.h>
#include<iostream>
#include<string.h>
using namespace std;

int get_Process(int Processes[], int Partitions[], int no_proc)
{
    int sum=0;
    for(int i=0; i<no_proc;i++)
    {
        cout<<"Enter Process "<<i+1<<" Size : - ";
        cin>>Processes[i];
        Partitions[i]=Processes[i];
        sum+=Partitions[i];
    }
    return sum;
}
void displayMemoryDetails(int mem_size, int sum)
{
    cout<<"Total Memory : - "<<mem_size<<endl;
    cout<<"Used Memory : - "<<sum<<endl;
    cout<<"Remaining Memory : - "<<mem_size-sum<<endl;
}
void displayPTD(int Partitions[], int Processes[], int no_proc)
{
    cout<<"Process No \t\tPart Size \t\tPart Status"<<endl;
    for(int i=0; i<no_proc; i++)
        cout<<i+1<<"\t\t\t"<<Partitions[i]<<"\t\t\t"<<Processes[i]<<endl;
}

int main()
{
    int mem_size, no_proc, sum=0;
    cout<<"Enter the Size of the Memory"<<endl;
    cin>>mem_size;
    cout<<"How many partitions do you want to allocate "<<endl;
    cin>>no_proc;
    int Processes[no_proc];
    int Partitions[no_proc];
    sum = get_Process(Processes, Partitions,no_proc);
    while(sum>mem_size)
    {
        cout<<"The Size of the Processes Exceeds the Memory Size"<<endl;
        sum = get_Process(Processes,Partitions,no_proc);
    }
    displayMemoryDetails(mem_size, sum);
    displayPTD(Partitions, Processes, no_proc);
    cout<<endl;
}
