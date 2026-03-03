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
        adj_list[b].push_back(a);
    }
    void remove_edge(int a, int b){
        auto &c = adj_list[a];
        for(auto it = c.begin(); it != c.end(); it++){
            if(*it == b) c.erase(it);
        }
    }
    bool BFS(vector<bool> &visited, vector<int> &parent, int x){
        queue<int> Q;
        Q.push(x);
        visited[x] = true;
        while(!Q.empty()){
            int z = Q.front();
            Q.pop();
            for(int i : adj_list[z]){
                if(visited[i] == true && i != parent[z]){
                    return true;
                }
                else if(visited[i] == false){
                    Q.push(i);
                    visited[i] = true;
                    parent[i] = z;
                }
            }
        }
        return false;
    }
    bool cycleCheck_BFS(){
        vector<bool> visited(v, 0);
        vector<int> parent(v, -1);
        for(int i = 0; i < v; i++){
            if(visited[i] == false){
                bool y = BFS(visited, parent, i);
                if(y == true) return y;
            }
        }
        return false;
    }
    bool DFS(vector<bool> &visited, int parent, int x){
        visited[x] = true;
        for(int i : adj_list[x]){
            if(visited[i] == false){
                bool z = DFS(visited, x, i);
                if(z == true) return z;
            }
            else if(i != parent){
                return true;
            }
        }
        return false;
    }
    bool cycleCheck_DFS(){
        vector<bool> visited(v, 0);
        int parent = -1;
        for(int i = 0; i < v; i++){
            if(visited[i] == false){
                bool y = DFS(visited, parent, i);
                if(y == true) return y;
            }
        }
        return false;
    }
};

int main(){
    Directed_graph g = Directed_graph(7);
    g.add_edge(0, 1);
    g.add_edge(1, 2);
    g.add_edge(1, 3);
    g.add_edge(2, 4);
    g.add_edge(3, 4); 
    cout << g.cycleCheck_DFS();
}