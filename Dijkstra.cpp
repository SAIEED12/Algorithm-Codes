#include<iostream>
#include<vector>
#include<queue>
#define INF 999999999
using namespace std;
int vertex=5,edge=10;
int main()
{

    vector<pair<int,int> >G[vertex];// G[u].(v,w)

    int edges[10][3]={
        {0, 1, 10},
        {0, 3, 5},
        {1, 2, 1},
        {1, 3, 2},
        {2, 4, 4},
        {3, 1, 3},
        {3, 2, 9},
        {3, 4, 2},
        {4, 0, 7},
        {4, 2, 6}
    };

    for(int e=0;e<edge;e++)
    {
        int u=edges[e][0];
        int v=edges[e][1];
        int w=edges[e][2];
        G[u].push_back(make_pair(v,w));
    }

    cout<<"Input Graph:"<<endl;
    for(int u=0;u<vertex;u++)
    {
        cout<<u<<"---> ";
        for(int v=0;v<G[u].size();v++)
        {
            cout<<G[u][v].first<<":"<< G[u][v].second<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;

    vector<int>dist(vertex, INF);
    vector<int>parent(vertex, -1);
    vector<bool>visit(vertex, false);
    int src=0;
    dist[src]=0;

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int> > > Q;
    Q.push(make_pair(dist[src], src)); // dist, node

    while(!Q.empty())
    {
        int u=Q.top().second;//node
        Q.pop();
        visit[u]=true;

        for(int v=0;v<G[u].size();v++)
        {
            int adjNode=G[u][v].first;
            int weight=G[u][v].second;

            if(!visit[adjNode] && (dist[adjNode]>dist[u] + weight))
            {
                dist[adjNode]=dist[u]+weight;
                parent[adjNode]=u;
                Q.push(make_pair(dist[adjNode],adjNode));
            }//if
        }//for
    }//while

    cout <<"Node\tCost\tPath";
    cout <<"\t\t"<<endl;

    for(int i=0;i<vertex;i++)
    {
        cout<<i<<"\t"<<dist[i]<< "\t";

        if(dist[i]==INF)
        {
            cout<<"No path exists";
        }
        else
        {
            vector<int> path;
            int current=i;


            while(current!=-1)//reverse order
            {
                path.push_back(current);
                current=parent[current];
            }

            //correct order
            for(int j=path.size()-1;j>=0;j--)
            {
                cout<<path[j]<<"--->";
            }//for
        }//else
        cout<<endl;
    }//for

    return 0;
}//main


