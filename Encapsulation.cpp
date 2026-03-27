#include<iostream>
using namespace std;

//Encapsulation
class Marvellous
{
   //Access Specifier
   public:
      int No1 ,No2;       //Charactertics(Data)
      
      void Fun()         //Behaviour(Function)
      {
        cout<<"Inside fun\n";
      }

      void Gun()              //Behaviour(Function)
      {
        cout<<"Inside Gun\n";
      }


};


int main()
{
  //object creation(Instance)
  Marvellous mobj1;
  Marvellous mobj2;

  cout<<sizeof(mobj1)<<"\n";
  cout<<mobj1.No1<<"\n";
  mobj1.Fun();
  mobj2.Fun();
  
  mobj1.Gun();



    return 0;
}