
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<sstream>
using namespace std;
int main()
{
    int arr[]={4,1,5,8,3,2,9,3};
    int n=sizeof(arr)/4;

    for(int i=0;i<n;i++){
        int minn=INT_MAX;
        int mindx=i;
        for(int j=i;j<n;j++){
            if(arr[j]<minn){
                minn=arr[j];
                mindx=j;
            }
        }
        swap(arr[i],arr[mindx]);
    }
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
   

}