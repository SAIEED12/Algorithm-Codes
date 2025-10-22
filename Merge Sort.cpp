#include <iostream>
#include<cmath>
#define INFINITY 99999999
using namespace std;
int c=0;//for total number of merge calls
void MERGE(int A[], int start, int mid,int endd)
{
    c++;
    cout<<"\nMerge: "<<c<<endl;
    int n1=mid-start+1;
    int n2=endd-mid;
    int L[n1+1]; //+1 for infinity value
    int R[n2+1]; // "  "    "        "
    cout<<"L Array: ";
    for(int i=0;i<n1;i++)
    {
        L[i]=A[start+i];
        cout<<L[i]<<" ";
    }
    cout<<"\nR Array: ";
    for(int j=0;j<n2;j++)
    {
        R[j]=A[mid+1+j];
        cout<<R[j]<<" ";
    }

    L[n1]=INFINITY;
    R[n2]=INFINITY;//cmath

    int i=0,j=0;
    for(int k=start;k<=endd;k++)
    {
        if(L[i]<=R[j])
        {
            A[k]=L[i];
            i++;
        }
        else
        {
            A[k]=R[j];
            j++;
        }
    }//for k
}


void MERGE_SORT(int A[], int start, int End)
{
    if(start<End)
    {
        int mid=(start+End)/2;
        MERGE_SORT(A,start,mid);
        MERGE_SORT(A,mid+1,End);
        MERGE(A,start,mid,End);
    }

}//MS

int main()
{

    int A[]={4,5,2,8,3,4,12,-1,9,-4};
    int n=sizeof(A)/sizeof(A[0]);
    int start=0;
    int End=n-1;
    cout<<"Size Of the Array: "<<n<<endl;
    MERGE_SORT(A,start,End);

    cout<<"\n\nSORTED ARRAY: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<A[i]<<"\t";
    }
    cout<<endl;

    cout<<"\nTotal Number of Merge Calls: "<<c<<endl;

}
