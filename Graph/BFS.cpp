#include <iostream>
#include <vector>
#include <list>
#include <queue>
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
    int BFSDis(void){                           // No source give and graph is disconnected
        vector<bool> visited(v, 0);
        int components = 0;
        for(int i = 0; i < v; i++){
            if(visited[i] == false){
                BFS(visited, i);
                components++;
            }
        }
        return components;
    }
    void BFS(vector<bool> &visited, int x){
        queue<int> Q;
        Q.push(x);
        visited[x] = true;
        while(!Q.empty()){
            int z = Q.front();
            Q.pop();
            cout << z << " ";
            for(int i : adj_list[z]){
                if(visited[i] == false){
                    Q.push(i);
                    visited[i] = true;
                }
            }
        }
    }
};
