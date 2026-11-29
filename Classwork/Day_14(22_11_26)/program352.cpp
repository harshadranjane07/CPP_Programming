#include<iostream>
using namespace std;
class Number
{
    public:
        int *Arr;
        int iLength;

        Number(int iSize)
        {   
            cout<<"Inside Constructor"<<endl;
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }
        ~Number()
        {   
            cout<<"Inside Destructor"<<endl;
            delete [] this->Arr;
        }
        void Accept()
        {
            cout<<"Enter the Elements\n";
            int iCnt = 0;
            for(iCnt=0; iCnt<iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }
        void Display()
        {
            cout<<"Elements of the array are : \n";
            int iCnt = 0;
            for(iCnt=0; iCnt<iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};
int main()
{   int iSize = 0;
    cout<<"Enter Number Of Elements\n";
    cin>>iSize;
    //Step 1 : Allocate the memory. 
    Number *number1 = new Number(iSize);
     
    //Step 2 : Use the memory.
    number1->Accept();
    number1->Display();
    
    //Step 3 : Deallocate the memory.
    delete number1;
     
    return EXIT_SUCCESS;
}