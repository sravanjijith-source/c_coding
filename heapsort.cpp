#include<iostream>
using namespace std;
void heapify(int *a,int n,int i){
int lc=2*i+1,rc=2*i+2,largest=i;
if(lc<n&&a[lc]>a[largest]){
largest=lc;
}
if(rc<n&&a[rc]>a[largest]){
    largest=rc;
}
if(largest!=i){
    swap(a[largest],a[i]);
    heapify(a,n,largest);
}
}
int main(){
    int n;
    cout<<"enter no. of elements";
    cin>>n;
    int a[n],i;
    cout<<"enter the elements:";
    for(i=0; i<n; i++)
    cin>>a[i];
    for(i=n/2-1; i>=0; i--)
    heapify(a,n,i);
    for(i=1; i<=n-1; i++){
        swap(a[0],a[n-i]);
        heapify(a,n-i,0);
    }1
    
    cout<<"sorted array:";
    for(int &x:a)
    cout<<x<<" ";
}