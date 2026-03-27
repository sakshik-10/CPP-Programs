#include<iostream>
using namespace std;

class Demo
{ 
    public :
       int i ;         //non static(instance variable)
       int j ;         //non static
       static int k;   //static (class variable)

       Demo()
       {
         i =0;
         j =0;
       }
       void Fun()    //non static method
       {
         cout<<"Inside Non Static fun\n";
         cout<<"i:"<<i<<"\n";
         cout<<"j:"<<j<<"\n";
         cout<<"k:"<<k<<"\n";

       }
         static void Gun()   //static method
       {
         cout<<"Inside Static Gun\n";
         cout<<"k:"<<k<<"\n";

       }
};

int Demo :: k =11;

int main()
{
    cout<<Demo::k<<"\n";
    Demo::Gun();
    Demo dobj;

   cout<<dobj.i<<"\n";  //0
   cout<<dobj.j<<"\n";  //0

   dobj.Fun();

    return 0;
}