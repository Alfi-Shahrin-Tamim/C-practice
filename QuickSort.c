void exchange(int arr[], int a, int b){
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

int partition(int arr[], int left, int right){
    int pivot = arr[right];
    int swap = left;
    for(int i = left; i < right; i++){
        if(arr[i] < pivot){
            exchange(arr, swap, i);
            swap++;
        }
    }
    exchange(arr, swap, right);
    return swap;
}

void quickSort(int arr[], int left, int right){
    if(left >= right) return;

    int partitionIndex = partition(arr, left, right);

    quickSort(arr, left, partitionIndex - 1);
    quickSort(arr, partitionIndex + 1, right);
}
