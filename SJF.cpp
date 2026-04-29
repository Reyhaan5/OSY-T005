#include<iostream>
using namespace std;

class Process
{
public:
    int id;
    int bt;
    int wt;
    int tta;
    static float sum_wt, sum_tta;
    static float avg_wt, avg_tta;

    void set_process()
    {
        cout<<"Enter the Process No(Id) : -"<<endl;
        cin>>id;
        cout<<"Enter the Burst Time of the Process  : -"<<endl;
        cin>>bt;
    }
    void get_process()
    {
        cout<<"\t"<<id<<"\t";
        cout<<"\t"<<bt<<"\t";
        cout<<"\t"<<wt<<"\t";
        cout<<"\t"<<tta<<"\t";
        cout<<"\n";
    }

    static void get_avg(int n)
    {
        avg_wt = sum_wt/n;
        avg_tta = sum_tta/n;
        cout<<"Average Wait Time : - "<<avg_wt<<endl;
        cout<<"Average TurnAround Time : - "<<avg_tta<<endl;
    }
};
    float Process::sum_wt = 0.0;
    float Process::sum_tta = 0.0;
    float Process::avg_wt = 0.0;
    float Process::avg_tta = 0.0;


main()
{
    int n;
    cout<<"Enter the No of Process in the Schedule : -"<<endl;
    cin>>n;
    Process p[n];
    for(int i=0; i<n;i++)
    {
        p[i].set_process();
    }
    //arranging processes in the order of shortest job
    for (int i=0; i<n; i++)
    {
        for(int j=i+1; j<=n; j++)
        {
           if(p[i].bt>p[j].bt)
           {
               Process temp = p[i];
               p[i] = p[j];
               p[j] = temp;
           }
        }
    }
    //Wait Time Calculation Logic
    for(int i=0; i<n;i++)
    {
        if(i == 0){o
            p[i].wt = 0;
        }else{
            p[i].wt = p[i-1].bt + p[i-1].wt;
        }
        Process::sum_wt+= p[i].wt;
    }
    //Turn Around Time Calculation Logic
    for(int i=0; i<n;i++)
    {
        if(i == 0){
            p[i].tta =p[i].bt;
        }else{
            p[i].tta =p[i].wt + p[i].bt;
        }
        Process::sum_tta+= p[i].tta;
    }
    cout<<"<-<-<-<-Process No(Id) \tBurst Time \tWait Time\tTurnaround Time ->->->->"<<endl;
    for(int i=0; i<n;i++)
    {
        p[i].get_process();
    }
    Process::get_avg(n);
}
