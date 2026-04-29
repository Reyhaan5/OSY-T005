#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;

int main()
{
   ofstream outfile;
   int count = 0;
   char str[50];
   cout<<"Enter the string to be written in the file : -"<<endl;
   gets(str);
   outfile.open("demo4.txt", ios :: out);
   for(int i = 0; i<strlen(str); i++)
   {
      outfile.put(str[i]);
   }
   outfile.close();
}

