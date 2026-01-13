#include<iostream>
using namespace std ;
class Demo
{
    public:
    void Desplay()
    {
        cot<<"Inside Desplay\n"
    }
}

int main()
{
    Demo dobj;
    cout<<sizeof(dobj) ;
    return 0;
}