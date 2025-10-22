#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std;
int vertex=8, edge=14;
enum colorname {WHITE, GRAY, BLACK};
int color[10], d[10], p[10];
int time=0;
queue<int> q;
map<int, string> node={
    {0, "A"},
    {1, "B"},
    {2, "C"},
    {3, "D"},
    {4, "E"},
    {5, "F"},
    {6, "G"},
    {7, "H"}
};

void BFS(vector<int> G[], int s, vector<string>& traversal)
{
    q.push(s);

    while(!q.empty())
    {
        int u=q.front();

        for(int v=0;v<G[u].size();v++)
        {
            int adj=G[u][v];
            if(color[adj]==WHITE)
            {
                color[adj]=GRAY;
                time++;
                d[adj]=time;
                q.push(adj);
            }
        }

        color[u]=BLACK;
        time++;
        p[u]=time;
        traversal.push_back(node[u]);//cout<<u<<"-->";
        q.pop();
    }
}


void BFS_initialize(vector<int> G[], vector<string>& traversal)
{
    for(int u=0;u<vertex;u++)
    {
        color[u]=WHITE;
    }

    for(int u=0;u<vertex;u++)
    {
        if(color[u]==WHITE)
        {
            BFS(G,u,traversal);
        }
    }
}

int main()
{
    vector<int> graph[vertex];

    int edges[14][2]=
    {
        {0,1},
        {0,4},
        {1,2},
        {1,3},
        {2,1},
        {3,3},
        {4,0},
        {4,3},
        {5,0},
        {5,2},
        {5,6},
        {6,2},
        {6,7},
        {7,5}
    };

    for(int e=0;e<edge;e++)
    {
        int u=edges[e][0];
        int v=edges[e][1];
        graph[u].push_back(v);
    }

    cout << "Input Graph:" << endl;
    for(int u=0;u<vertex;u++)
    {
        cout<<node[u] << " -->";
        for(int v=0;v<graph[u].size();v++)
        {
            cout<< " " <<node[graph[u][v]];
        }
        cout<<endl;
    }

    vector<string> traversal;
    BFS_initialize(graph,traversal);

    cout << "\nBFS Traversal Sequence: ";
    for(int i=0;i<traversal.size();i++)
    {
        cout<<traversal[i]<<"-->";
    }
    cout<<endl;

    cout << "\n\nNode\tDT\tFT\n";
    for(int i=0;i<vertex;i++)
    {
        cout<<node[i]<<"\t"<<d[i] <<"\t"<<p[i]<<"\n";
    }


    return 0;
}
