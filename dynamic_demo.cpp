#include<iostream>
using namespace std;

int main()
{
    int length = 0;
    int *Arr = NULL;

    cout<<"Enter the number of elements : \n";
    cin>>length;

    //step 1 allocated the memory
    Arr = new int[length];
    if(Arr == NULL)
{
    cout<<"Mmemory gets successfully allocated\n";

}
else
{
    cout<<"memory gets allocated\n";
}

//step 2 : use the memory

//step 3 : dealloacted the memory

delete[] Arr;

return 0;


} 


