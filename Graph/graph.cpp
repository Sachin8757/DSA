#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;

class graph{
    public:
    unordered_map<int,list<int>>adj;
    // creating an edge
    void addedge(int u,int v, bool direction){
        adj[u].push_back(v);
        if(direction==0){
            adj[v].push_back(u);
        }
    }

    // printing graph

    void printAddge(){
        for(auto i:adj){
            cout<<i.first<<"->";
            for(auto j:i.second){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }

};

int main(){
    int n;
    cout<<"Enter the number of nodes"<<endl;
    cin>>n;

    int m;
    cout<<"Enter the number of edges"<<endl;
    cin>>m;

    graph g;
    for(int i=0;i<m;i++){
        cout<<"Enter U and V"<<endl;
        int u,v;
        cin>>u>>v;
        //reating undirected graph;
        g.addedge(u,v,0);
    }
    cout<<endl<<endl;
    g.printAddge();

    return 0;

}