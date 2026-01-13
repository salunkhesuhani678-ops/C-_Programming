#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j ;

        void fun ()
        {
           cout<<"Inside Base fun\n";
        }
        
};

class Derived:public Base
{
   public:
       int x;

       void Gun()
       {
        cout<<"inside Derived Gun\n";

       }
};

int main()
{
   Base bobj;
   Derived dobj;

   dobj.fun();
   dobj.Gun();

    return 0;
};
