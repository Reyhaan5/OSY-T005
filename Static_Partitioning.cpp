#include<stdio.h>
#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    int s=0, n=0, s1;
    string PartStatus = "";
    cout<<"Define the Static Size of the Partition :- "<<endl;
    cin>>s;
    cout<<"How many partitions do you want to allocate :- "<<endl;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cout<<"Enter the Size of the "<<(i+1)<<" Partition"<<endl;
        cin>>s1;
        if(s1>s)
        {
            cout<<"No Space Left for the "<<i<<endl;
            PartStatus="Unallocated";
            cout<<"Part No \t\tPart base\t\tPart Size \t\tPart Status"<<endl;
            cout<<(i+1)<<"\t\t"<<s1<<"\t\t"<<s<<"\t\t"<<PartStatus<<endl;
        }
        else
        {
            s-=s1;
            cout<<"Space Left: "<<s<<endl;
            PartStatus="Allocated";
            cout<<"Part No \t\tPart base\t\tPart Size \t\tPart Status"<<endl;
            cout<<(i+1)<<"\t\t"<<s1<<"\t\t"<<s<<"\t\t"<<PartStatus<<endl;
        }
    }
}
