
# include<iostream>
using namespace  std;
template <class T>
T summation(T Arr[],int iSize)
{
    int iCnt = 0;
    T iSum;

    for(iCnt = 1, iSum = Arr[0]; iCnt < iSize; iCnt++)
    {
        iSum = iSum+Arr[iCnt];

    }
    return iSum;
}

int main()
{
   int Brr[] = {10,20,30,40,50};
   int iRet = 0;
   iRet = Summation (Brr,5);
   cout<<"summation is:"<<iRet<<"\n";

    return 0;
}