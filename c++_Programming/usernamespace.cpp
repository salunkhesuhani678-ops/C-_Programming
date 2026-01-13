# include<iostream>
namespace PPA::i
{ 
    int i = 11;

}
namespace lB::i
{
   int i =21;
}
int main()
{
    cout<< PPA::i<<"\n";
    cout<< LB::i<<"\n";

    return 0;
}