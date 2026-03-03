void bubble_sort(int arr[], int n){
    bool swapped;
    for(int i = 0; i < n-1; i++){
        swapped = false;
        for(int j = 0; j < n-1-i; j++){ //optimized
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        if(swapped == false) break; //optimized
    }
}

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}