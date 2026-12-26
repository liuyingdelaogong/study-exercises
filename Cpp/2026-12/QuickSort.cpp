#include <iostream>
using namespace std;
int num[100];
int n;
void quicksort(int left,int right){
    if(left>=right)return;
    int i=left;
    int j=right;
    int mid=(left+right)/2;
    int p=num[mid];
    while(i<=j)
    {
        while(num[i]<p)i++;
        while(num[j]>p)j--;
        if(i<=j){
            swap(num[i],num[j]);
            i++;
            j--;
        }

        if(left<j)quicksort(left,j);
        if(right>i)quicksort(i,right);
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>num[i];
    quicksort(1,n);
    for(int i=1;i<=n;i++)
        cout<<num[i]<<" ";
    system("pause");
    return 0;
}
