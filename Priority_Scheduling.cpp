
#include<iostream>
using namespace std;
class Process
{
public:
   int id;
   int bt, wt, tt, att;
   int priority;
   bool done;
   static float sum_wt, sum_tt;
   static float avg_wt, avg_tt;

   void set_Process()
   {
      cout<<"Enter the Process ID:-"<<endl;
      cin>>id;
      cout<<"Enter the Burst Time:-"<<endl;
      cin>>bt;
      cout<<"Enter the  Priority:-"<<endl;
      cin>>priority;
   }
   void get_Process()
   {
       cout<<id<<"\t\t "<<(bt)<<"\t\t "<<(wt)<<"\t\t  "<<(tt)<<"\t\t  "<<(priority)<<endl;
   }
};
    float Process::sum_wt = 0.0;
    float Process::sum_tt = 0.0;
    float Process::avg_wt = 0.0;
    float Process::avg_tt = 0.0;
main()
{
   int n, i;
   int bs_bt = 0;

   cout<<"Enter the no of Process"<<endl;
   cin>>n;
   Process p[n];
   int bk[n];

   for(i=0; i<n; i++)
   {
      p[i].set_Process();
   }
    int j;
    int first = 0;
    int idx;
    //step 1: - sort by priority
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (p[j].priority > p[j + 1].priority){
                Process temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }else if(p[j].priority == p[j + 1].priority && p[j].bt > p[j + 1].bt){
                Process c = p[j];
                p[j] = p[j + 1];
                p[j + 1] = c;
            }
        }
    }

   //avg wt logic
   for(i=0; i<n;i++)
   {
      if(i==0) {
         p[i].wt = 0;
      } else{
         p[i].wt=p[i-1].wt+p[i-1].bt;
      }
      Process :: sum_wt += p[i].wt;
   }
   //turn around time logic
    for(i=0; i<n;i++)
    {
      if(i==0){
         p[i].tt = p[i].bt;
      }else{
         p[i].tt = p[i-1].tt + p[i].bt;
      }
      Process :: sum_tt += p[i].tt;
   }

   cout<<"Process \t Burst time \t Wait time \t Turn around time \t Priority"<<endl;
   for(i=0; i<n;i++)
   {
        p[i].get_Process();
   }



   Process :: avg_wt = Process :: sum_wt/n;
   Process :: avg_tt = Process :: sum_tt/n;

   cout<<"Average Wait time is :- "<<(Process :: avg_wt)<<endl;
   cout<<"Average Turn around time is :- "<<(Process :: avg_tt)<<endl;
}

