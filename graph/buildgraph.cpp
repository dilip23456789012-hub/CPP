#include <iostream>
#include <vector>
#include <list>
using namespace std;
class Graph
{
    int V;
    list<int> *l; // int *arr
public:
    Graph(int V)
    {
        this->V = V;
        l = new list<int>[V]; // arr =new int[V]
    }
    void Addedge(int u, int v)
    {
        l[u].push_back(v);
        l[v].push_back(u);
    }
    void print(){
        for(int i=0;i<V;i++){
            cout<<i<<" ";
            for(int neigh: l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }
};
int main()
{
    Graph G(5);
    G.Addedge(0,1);
    G.Addedge(1,2);
    G.Addedge(1,3);
    G.Addedge(2,3);
    G.Addedge(2,4);
    G.print();
    return 0;

}