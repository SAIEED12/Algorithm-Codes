#include <bits/stdc++.h>
using namespace std;
void insertionSort(int arr[], int n)
{
     for(int j=1;j<n;j++)
     {
         int key=arr[j];
         int i=j-1;
         while(i>=0 && arr[i]>key)
         {
            arr[i+1]=arr[i];
            i--;
         }//endwhile
         arr[i+1]=key;
         cout<<"\n Key: "<<key<<"-: ";

         for(int i=0;i<n;i++)
         {
            cout<<arr[i]<<"\t";
         }
    }//end for

    cout<<endl<<"Output Array: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
}//end insertionSort

void selectionSort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minIndex=i;
        for(int curr=i+1;curr<n;curr++)
        {
            if(arr[curr]>arr[minIndex])
            {
                minIndex=curr;
            }
        }
            if(minIndex!=i)
            {
                swap(arr[minIndex],arr[i]);
            }

            cout<<"\n min: "<<arr[i]<<" swap: "<<arr[minIndex]<<"--";
            for(int i=0;i<n;i++)
            {
                cout<<arr[i]<<"\t";
            }
    }//end for
    cout<<"\n\n Output Array: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

}//end selection sort

void bubbleSort(int arr[], int n)
{
    bool swapped;
    for(int i=0;i<n-1;i++)
    {
        swapped=false;
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                swapped=true;
            }
        }//end nested for
        cout<<"\nAfter pass "<<i+1<<": ";
        for(int i=0;i<n;i++)
        {
            cout<<arr[i]<<" ";
        }

        if(!swapped)
        {
            break;
        }

    }//end for

    cout<<"\n\nOutput Array: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

}//end bubble sort


int main()
{
    int arr[]={33,66,22,99,77,11,91,55,88,44};
    int n=sizeof(arr)/sizeof(arr[0]);

    cout<<"Input Array size: "<<n<<endl;

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

   //Call Insertion Sort
   //cout<<"Insertion Sort"<<endl;
   //insertionSort(arr,n);
   //cout<<"\n\n Selection Sort:";
   selectionSort(arr,n);
   //cout<<"\n Bubble Sort: ";
   //bubbleSort(arr,n);


}//endmain
