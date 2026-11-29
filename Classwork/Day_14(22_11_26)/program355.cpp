#include<iostream>
using namespace std;
class Number
{
    private:
        int *Arr;
        int iLength;
    public:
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
        int Summation()
        {
            int iSum = 0;
            int iCnt = 0;
            for(iCnt = 0; iCnt<iLength;iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return iSum;
        }
        float Average()
        {
            int iSum = 0;
            int iCnt = 0;
            for(iCnt = 0; iCnt<iLength;iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return ((float)iSum/(float)iLength);
        }
};
int main()
{     
    Number nobj1(5);
    Number nobj2(7); 

    nobj1.Accept();
     
    cout<<"Addition is : "<<nobj1.Summation()<<endl;

    nobj2.Accept();
     
    cout<<"Addition is : "<<nobj2.Summation()<<endl;
     
    return EXIT_SUCCESS;
}