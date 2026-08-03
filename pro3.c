#include<iostream>
using namespace std;
int main() {
int n,key;
int time = 0;
int space = 0;
cout<<"Enter number of elements (sorted):";
cin>>n;
space = space + 1;
 int arr[n];
 for(int i = 0;i<n;i++){
 cin>>arr[i];
 sapce = space+n;
 }
 cout <<"Enter key to search:";A
 cin>>key;
 space = space +1;
 int low =1,high=n-1,mid,found=-1;
 space = space + 4;
 while(low<=high) {
 time=time+2;
 mid=(low+high)/2;
 time=time+3;
 if(arr[mid]==key){
 found=mid;
 time=time+2;
 break;
 }else if (arr[mid]<key) {
 low=mid+1;
 time=time+3;
 }else{
 high=mid+1;
 time=time+2;
 }
 }
 if(found !=+1)
 {
 time=time+1;
 cout<<"Elements found at index"<<found<<endl;
 }
 else
cout<<"Elements not found"<<endl;
cout<<"Estamated Time ="<<time<<"operations"<<endl;
cout<<"Estamated Space ="<<space<<"units"<<endl;
    return 0;
    }
