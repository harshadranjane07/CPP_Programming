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
};
int main()
{   
    Number number1(5);
    Number number2(5);
    return EXIT_SUCCESS;
}