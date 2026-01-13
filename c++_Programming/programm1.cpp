# include<iostream>
using namespace  std;

int Add (int no1 ,int no2)
{
    int ans;
    ans = no1 + no2;
    return ans;

}
int main()
{
    int ivalue1 =10,ivalue2 = 11,iRet = 0;
    iRet = Add (ivalue1, ivalue2);
    return 0;
}