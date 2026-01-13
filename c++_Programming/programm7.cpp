
# include<iostream>
using namespace  std;
template <class T>
TMaximum(T no1 ,T no2, T no3)
{
    if(no1>no2 && no1>no3)
    {
        return no1;
    }
    else if (no2<no1 && no2>no3)
    {
        return no2;
    }
    else
    {
        return no3;
    }
    

}
int main()
{

    double dvalue1 =10.0, dvalue2 = 11.0,dvalue = 20.0, dRet = 0.0;
    dRet = Maximum(dvalue1 = dvalue2 = dvalue3);
    cout<<"maximum:"<<dRet<<"\n";
   
    return 0;
}