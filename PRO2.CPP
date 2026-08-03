#include <iostream>
 using namespace std;
 int main()
 {
 int n;
 int time = 0;
 int space = 0;
 cout<<"Enter number of terms:";
 cin>>n;
 space = space + 1;
 int a = 0,b = 1,c;
 space = space + 3;
 cout<<"Fibonacci Series:";
 cout<<a<<""<<b<<"";
 for(int i = 2;i<n;i++)
 {
  time=time+3;
  c=a+b;
  time=time+2;
  a=b;
  time=time+1;
  b=c;
  time=time+1;
  cout<<c<<"";
}
cout<<endl;
cout<<"Estamated Time ="<<time<<"operations"<<endl;
cout<<"Estamated Space ="<<space<<"units"<<endl;
    return 0;
    }



