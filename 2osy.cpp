#include<iostream>
#include<fstream>
using namespace std;

int main()
{
   ifstream infile;
   char ch;
   int count = 0;
   infile.open("demo3.txt", ios :: in);
   while(infile)
   {
      ch = infile.get();
      cout<<ch;
      count++;
   }
   infile.close();
}

