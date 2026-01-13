# include<iostream>
using namespace  std;
template <class T>
int CountFrequency(T Arr[],int iSize ,T no)
{
    int iCnt = 0;
    int iCount = 0;
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == no)
        {
            iCnt++;
        }

    }
    
}

int main()
{
   float Brr[] = {10.2f,20.2f,30.0f,40.0f,50.3f,60.2f};
   int iRet = 0;
   iRet = CountFrequency(Brr,6,60.2f);
   cout<<"Frequency is:"<<iRet<<"\n";

    return 0;
}