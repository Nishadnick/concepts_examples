
#include <iostream>

using namespace std;

int main()
{
    int arr1[7];
    int arr2[7],i=0,j=0;
    
    cout<<"Enter 7 nuumbers"<<endl;
    for(i=0;i<7;i++)
    {
        cin>>arr1[i];
        arr2[i]=1;
    }
    cout<<"arr2="<<endl;
      for(i=0;i<7;i++)
    {
        cout<<"arr2="<<i<<"="<<arr2[i]<<endl;
   
    }
    
    for(i=0;i<7;i++)
    {
        for(j=0;j<7;j++)
        {
            if(arr1[i]==arr1[j] && i!=j)
            {
                
                arr1[j]=0;
                
            }
        }
    }
    cout<<"after The val="<<endl;
    
    for(i=0;i<7;i++)
    {
        //cout<<"arr2="<<i<<"="<<arr2[i]<<endl;
        if(arr1[i]!=0)
        {
           cout<<"arr1="<<i<<"="<<arr1[i]<<endl; 
        }
   
    }
    return 0;
}