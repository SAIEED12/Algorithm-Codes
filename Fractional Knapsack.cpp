#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n=4;
    int item_w[4]={2, 1, 5, 3};
    int item_b[4]={140, 200, 150, 240};
    float Benifit_per_w[4];
    int capacity=5;
    float benifit=0;
    int weight=0;

    vector<pair<float, pair<int, pair<int, int>>>> itemTable;

    for (int i=0;i<n;i++)
    {
        Benifit_per_w[i]=(float)item_b[i] / item_w[i];
        cout<<Benifit_per_w[i]<<"\t";

        itemTable.push_back(make_pair(Benifit_per_w[i], make_pair(item_b[i], make_pair(item_w[i], i))));

    }

    cout<<"\nB/W\tBenefit\tWeight\tIndex"<<endl;
    for (int i=0;i<n;i++)
    {
        cout <<itemTable[i].first <<"\t"
             <<itemTable[i].second.first <<"\t"
             <<itemTable[i].second.second.first <<"\t"
             <<itemTable[i].second.second.second <<endl;
    }

    sort(itemTable.begin(),itemTable.end(),greater<>());

    cout<<"\nSorted by B/w:\nB/w\tBenefit\tWeight\tIndex"<<endl;
    for (int i=0;i<n;i++)
    {
        cout <<itemTable[i].first <<"\t"
             <<itemTable[i].second.first <<"\t"
             <<itemTable[i].second.second.first <<"\t"
             <<itemTable[i].second.second.second <<endl;
    }


    for (int i=0;i<n;i++)
    {
        int wi=itemTable[i].second.second.first;
        int bi=itemTable[i].second.first;
        int idx=itemTable[i].second.second.second;

        if (weight+wi <= capacity)
        {
            weight+=wi;
            benifit+=bi;

        }
        else
        {
            int rem=capacity-weight;
            weight+=rem;
            benifit+=(float)rem*itemTable[i].first;
        }
    }

    cout<<"\nTotal Benefit: "<<benifit<<endl;
}

