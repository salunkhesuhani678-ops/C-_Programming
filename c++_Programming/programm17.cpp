//OOP generic

# include<iostream>
using namespace  std;
template <class T>
class Arithmatic

{
    public:
    T no1;
    T no2;

    Arithmatic(T A,T B)
    {
        no1 =A;
        no2 = B;
    }
    T Addition()
    {
        T Ans = 0;
        Ans = no1 + no2;
        return Ans;
    }
    T Substraction()
    {
        T Ans = 0;
        Ans = no1 + no2;
        return Ans;
    }
};
int main()
{
  Arithmatic <int>aobj1(11,10);
  Arithmatic <double>aobj2(101.5,50.3);

  cout<<aobj1.Addition()<<"\n";
  cout<<aobj2.Substraction()<<"\n";

  cout<<aobj1.Addition()<<"\n";
  cout<<aobj2.Substraction()<<"\n";
 

    return 0;
}