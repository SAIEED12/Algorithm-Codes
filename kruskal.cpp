#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector <pair<int, pair<int,int> > > G;
vector <pair<int, pair<int,int> > > MST;
int vertex=8, edge=10;
int *vSet;
void make_set()
{
    vSet=new int[vertex+1];
    for(int i=1;i<=vertex;i++)
        vSet[i]=i;
}
int find_set(int u)
{
    if(u==vSet[u])
    {
        return u;
    }

    else
    {
        return find_set(vSet[u]);
    }

}
void union_set(int u,int v)
{
    vSet[u]=vSet[v];
}


int main ()
{
    int input[10][3] =
    {
        {1, 2, 6},
        {1, 3, 12},
        {2, 3, 5},
        {2, 5, 14},
        {2, 8, 8},
        {3, 4, 9},
        {3, 6, 7},
        {5, 8, 3},
        {6, 7, 15},
        {6, 8, 10}
    } ;
    for(int i = 0; i < edge; i++) {
        int u = input[i][0];
        int v = input[i][1];
        int w = input[i][2];

        G.push_back(make_pair(w,make_pair(u,v)));
    }
    //kruskal
    sort(G.begin(),G.end());
    cout<<"Sorted edge"<<endl;
    cout<<"Edge\t"<<"Weight"<<endl;
    for(int i=0;i<G.size();i++)
    {
        cout<<"("<<G[i].second.first<<","<<G[i].second.second<<"):\t"<<G[i].first<<endl;
    }
    make_set();
    int uloc,vloc;
    for(int i=0;i<G.size();i++)
    {
        uloc=find_set(G[i].second.first);
        vloc=find_set(G[i].second.second);
        if(uloc!=vloc)
        {
           MST.push_back(G[i]);
           union_set(uloc,vloc);

        }
    }

    cout<<"\nMST Edges:"<<endl;
    cout<<"\nEdge\t"<<"Weight"<<endl;

    int cost=0;
    for(int i=0;i<MST.size();i++)
    {
        cout<<"("<<MST[i].second.first<<","<<MST[i].second.second<<"):\t"<<MST[i].first<<endl;
        cost+=MST[i].first;
    }
    cout<<"MST Total cost: "<<cost<<endl;
}



/*
v=8;e=10

1 2 6
1 3 12
2 3 5
2 5 14
2 8 8
3 4 9
3 6 7
5 8 3
6 7 15
6 8 10

*/
