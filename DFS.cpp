#include <iostream>
#include <vector>
#include <map>
using namespace std;

int vertex=8;
int edge=14;
enum colorname {WHITE, GRAY, BLACK};
int color[10], dis_time[10], fin_time[10];
int time=0;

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

void DFS_VISIT(vector<int>G[],int u) {
    color[u]=GRAY;
    time++;
    dis_time[u]=time;


    for(int v=0; v<G[u].size();v++)
    {
        int adj = G[u][v];
        if(color[adj]==WHITE)
        {
            DFS_VISIT(G,adj);
        }//if
    }//for

    color[u]=BLACK;
    time++;
    fin_time[u]=time;

    cout<<node[u]<<"--->";
}

void DFS(vector<int> G[])
 {
    for(int u=0;u<vertex;u++)
    {
        color[u]=WHITE;
    }//for
    cout << "\nTraversal"<<endl;
     for(int u=0;u<vertex;u++)
    {
        if(color[u]==WHITE)
        {
            DFS_VISIT(G, u);
        }
    }
}//dfs

int main() {
    vector<int> graph[vertex];

    int edges[14][2] =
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

    for(int i=0;i<edge;i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];
        graph[u].push_back(v);
    }

    cout << "Input Graph:" << endl;
    for(int u=0;u<vertex;u++)
    {
        cout<<node[u]<<"--->";
        for(int v=0;v<graph[u].size();v++)
        {
            cout<<" "<< node[graph[u][v]];
        }
        cout<<endl;
    }

    DFS(graph);

    cout<<"\n\nNode\tDT\tFT\n";
    for(int i=0;i<vertex;i++)
    {
        cout<<node[i]<<"\t"<<dis_time[i] <<"\t"<<fin_time[i]<<"\n";
    }

    return 0;

}//main

/*

0 1
0 4
1 2
1 3
2 1
3 3
4 0
4 3
5 0
5 2
5 6
6 2
6 7
7 5
*/
