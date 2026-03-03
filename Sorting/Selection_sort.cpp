void selection_sort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        int curr_min = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[curr_min]){
                curr_min = j;
            }
        }
        swap(arr[i], arr[curr_min]);
    }
}

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}