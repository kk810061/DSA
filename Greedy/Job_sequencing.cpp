#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job{
    char id;
    int deadline;
    int profit;
};

struct JobRes{
    vector<char> res;
    int max_profit;
};

bool comp(Job a, Job b){
    return a.profit > b.profit;
}

JobRes job_sequencing(Job jobs[], int n){
    int max_deadline = 0, max_profit = 0;
    for(int i = 0; i < n; i++){
        if(jobs[i].deadline > max_deadline) max_deadline = jobs[i].deadline;
    }
    sort(jobs, jobs+n, comp);
    vector<char> res(max_deadline);
    vector<int> schedule(max_deadline, -1);
    for(int i = 0; i < n; i++){
        for(int j = jobs[i].deadline-1; j >= 0; j--){
            if(schedule[j] == -1){
                max_profit += jobs[i].profit;
                res[j] = jobs[i].id;
                schedule[j] = i;
                break;
            }
        }
    }
    return {res, max_profit};
}

int main(){
    Job jobs[] = {{'A', 2, 100}, {'B', 1, 19}, {'C', 2, 27}, {'D', 1, 25}, {'E', 3, 15}};
    JobRes result = job_sequencing(jobs, 5);
    cout << result.max_profit << endl;
    for(auto i : result.res){
        cout << i << " ";
    }
}

