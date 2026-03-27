#include<iostream>
using namespace std;

class Demo
{
    public :                             
       int i;                        //Charactertics
       float f;                      //Charactertics

       void fun()                           //Behaviour
       {
         cout<<"Inside Fun..\n";
       }
       
};

int main()
{
    Demo dobj;

    cout<<sizeof(dobj)<<"\n";              //8 bytes
   
    return 0;
}