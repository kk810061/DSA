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
    void BFS(int x){
        vector<int> visited(v, 0), dist(v, NULL);
        queue<int> Q;
        Q.push(x);
        visited[x] = true;
        dist[x] = 0;
        while(!Q.empty()){
            int z = Q.front();
            Q.pop();
            cout << z << " ";
            for(int i : adj_list[z]){
                if(visited[i] == false){
                    dist[i] = dist[z] + 1;
                    Q.push(i);
                    visited[i] = true;
                }
            }
        }
    }
};
 