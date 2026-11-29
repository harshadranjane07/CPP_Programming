#include<iostream>
using namespace std;
 
int main()
{   
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter the Number of Elements : \n";
    cin>>iSize;

    //Step 1 : Allocate the memory.
    ptr = new int[iSize];

    //Step 2 : Use the memory.
    

    //Step 3 : Free the memory.
    delete [] ptr; 
  
    return EXIT_SUCCESS;
}
