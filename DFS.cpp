#include<iostream>
using namespace std;
#define MAX 20
int main()
{
    int n,start;
    int adj[MAX][MAX];
    int visited[MAX]={0};
    int stack[MAX];

    int top=-1;

    cout<<"enter no of vertices:";
    cin>>n;

    cout<<"enter adjaceny matrix:\n";

    for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
                {
                    cin>>adj[i][j];
                }
        }

    cout<<"enter starting vertex:";
    cin>>start;

    stack[++top]=start;
    visited[start]=1;

    cout<<"DFS TRAVERSAL";
    while(top!=-1)
        {
            int node=stack[top--];
            cout<<node<<" ";
            for(int i= n - 1; i >= 0; i--)
                {
                if(adj[node][i]== 1 && visited[i] ==0)
                {

                stack[++top]=i;
                visited[i] = 1;
            }
        }
    }
     return 0;
}