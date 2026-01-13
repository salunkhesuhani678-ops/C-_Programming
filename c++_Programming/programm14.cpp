//OOP 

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
  Arithmatic aobj(11,10);

  cout<<aobj.Addition()<<"\n";
  cout<<aobj.Substraction()<<"\n";


    return 0;
}