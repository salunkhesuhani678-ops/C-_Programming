
# include<iostream>
using namespace  std;
int Maximum(int no1 ,int no2)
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
    int ivalue1 =10,ivalue2 = 11 ,iRet = 0;

    iRet = Maximum(ivalue1 ,ivalue2);

    cout<<"Maximum is :"<<iRet<<"\n";
   
    return 0;
}