# include<iostream>
namespace PPA
{ 
    int i = 11;

}
namespace LB
{
   int j =21;
} 
using namespace LB;
int main()
{
    Cout<<PPA::i<<"\n";
    Cout<<j<<"\n";

    return 0;
}