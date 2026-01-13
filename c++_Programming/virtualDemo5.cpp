#include<iostream>
using namespace std ;
class Base 
{
   public: 
     int i,j;
     void fun()
     {
        cout<<" Inside Base fun\n";
     }
     void gun()
     {
        cout<<" Inside Base gun\n";
     }
       virtual void sun()
     {
        cout<<" Inside Base sun\n";
     }
      virtual void bun()
     {
        cout<<" Inside Base bun\n";
     }

};

class Derived : public Base
{
     public:
     int x;
     void gun()
     {
         cout<<" Inside Derived gun\n";
     }
     void sun()
     {
         cout<<" Inside Derived sun\n";
     }

    void run()
     {
         cout<<" Inside Derived run\n";
     }

    void mun()
     {
         cout<<" Inside Derived mun\n";
     }

};

int main()
{


    Base*bp= new Derived();          //upcasting

   
     bp->fun();    //base
     bp->gun();    //base
     bp->sun();   //Derived sun
    /* bp->run();   //error
     bp->mun();   //error
     */
     bp->bun();    //base
      
    return 0;
};