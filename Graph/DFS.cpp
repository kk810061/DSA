#include <iostream>
#include <vector>
#include <list>
using namespace std;

struct Directed_graph{
    int v;
    list<int> *adj_list;
    Directed_graph(int v){
        this->v = v;
        adj_list = new list<int>[v];
    }
    void add_edge(int a, int b){
        adj_list[a].push_back(b);
    }
    void remove_edge(int a, int b){
        auto &c = adj_list[a];
        for(auto it = c.begin(); it != c.end(); it++){
            if(*it == b) c.erase(it);
        }
    }
    int DFSDis(void){                       // No source give and graph is disconnected
        vector<bool> visited(v, 0);
        int components;
        for(int i = 0; i < v; i++){
            if(visited[i] == false){
                DFS(visited, i);
                components++;
            }
        }
        return components;
    }
    void DFS(vector<bool> &visited, int x){
        visited[x] = true;
        cout << x << " ";
        for(int i : adj_list[x]){
            if(visited[i] == false) DFS(visited, i);
        }
    }
};