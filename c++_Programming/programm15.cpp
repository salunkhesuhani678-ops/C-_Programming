//OOP spacific

# include<iostream>
using namespace  std;

class Arithmatic

{
    public:
    int no1;
    int no2;

    Arithmatic(int A,int B)
    {
        no1 =A;
        no2 = B;
    }
    int Addition()
    {
        int Ans = 0;
        Ans = no1 + no2;
        return Ans;
    }
     int Substraction()
    {
        int Ans = 0;
        Ans = no1 + no2;
        return Ans;
    }
};
int main()
{
  Arithmatic aobj1(11,10);   //error
  Arithmatic aobj2(101,50);  //error

  cout<<aobj1.Addition()<<"\n";
  cout<<aobj2.Substraction()<<"\n";
  cout<<aobj1.Addition()<<"\n";
  cout<<aobj2.Substraction()<<"\n";
 

    return 0;
}