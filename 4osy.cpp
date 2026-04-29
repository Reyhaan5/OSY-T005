#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;

int main()
{
   ifstream infile;
   ofstream outfile;
   char ch;
   char n[50];
   int count = 0;
   infile.open("demo3.txt", ios :: in);
   while(infile)
   {
      ch = infile.get();
      n[count] =ch;
      cout<<ch;
      count++;
   }


   outfile.open("demo5.txt", ios :: out);
   for(int i = 0; i<strlen(n); i++)
   {
      outfile.put(n[i]);
   }
   outfile.close();
    infile.close();

}

