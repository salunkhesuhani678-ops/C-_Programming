
# include<iostream>
using namespace  std;
template <class T>
T Maximum(T no1 ,T no2)
{
    if(no1>no2)
    {
        return no1;
    }
    else
    {
        return no2;
    }
    

}
int main()
{
    double dvalue1 =10, dvalue2 = 11 ,iRet = 0;

    iRet = Maximum(dvalue1,dvalue2);

    cout<<"maximum:"<<iRet<<"\n";
   
    return 0;
}