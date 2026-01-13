#include<iostream>
 using namespace std;
  
 int main()
 {
    int length =0;
    int Arr = NULL ;
    cout<<"enter the number of elements:\n";
    cin>>length;
     //step1 allocate the memory 

    Arr = new int [length];
    if (Arr == NULL);
    {
        cout<<"unable to allocate memory\n";
    
    }
    else 
    {
        cout<<"memory gets allocate succesfully\n";
    }
     //steo2 use the memory
     delete [] Arr;
    return 0;
 };