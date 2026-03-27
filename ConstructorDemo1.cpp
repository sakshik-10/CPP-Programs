#include<iostream>
using namespace std;

//Encapsulation
class Marvellous
{
   //Access Specifier
   public:
      int No1 ,No2;       //Charactertics(Data)

    //Default Constructor   
    Marvellous()               //Default CONSTRUCTOR
    {
      cout<<"Inside Default Constructor\n";
      No1  =0;
      No2  =0;

    } 

     Marvellous(int A,int B)      //PARAMETRISED CONSTRUCTOR
    {
      cout<<"Inside Parametrised Constructor\n";
      No1  =A;
      No2  =B;

    } 
    Marvellous(Marvellous &ref)           //Copy constructor
    {
        cout<<"Inside Copy Constructor\n";
        No1 =ref.No1;
        No2 =ref.No2;

    }

    //Destructor 
    ~Marvellous()
    {
        cout<<"Inside Destructor\n";
    }

};

int main()
{
  cout<<"Inside Main\n";

  Marvellous mobj1;              //Default constructor OBJ
  Marvellous mobj2(11,21);        //PARAMETRISED OBJ
  Marvellous mobj3(mobj2);        //COPY CONSTRUCTOR OBJ
  
  cout<<"End of Main\n";

    return 0;
} //ALL DESTRUCTORS GETS CALLED