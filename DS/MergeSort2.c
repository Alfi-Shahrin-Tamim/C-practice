void mergeSort(int arr[], int start, int end){
    if(start >= end) return;
    int mid = (start + end) / 2;
    mergeSort(arr, start, mid);
    mergeSort(arr, mid + 1, end);
    merge(arr, start, end, mid);
}
void merge(int arr[], int start, int end, int mid){
    int len2 = mid - start + 2;
    int len3 =  end - mid + 1;
    int *arr2 = malloc(len2 * sizeof(int)); 
    int *arr3 = malloc(len3 * sizeof(int));
    arr2[len2 - 1] = INT_MAX;
    arr3[len3 - 1] = INT_MAX;
    for(int i = 0; i < len2 - 1; i++) arr2[i] = arr[start + i];
    for(int j = 0 ; j < len3 - 1; j++) arr3[j] = arr[mid + 1 + j];
    for(int i = 0, j = 0, k = start; k <= end; k++){
        if(arr2[i] < arr3[j]){
            arr[k] = arr2[i];
            i++;
        }
        else {
            arr[k] = arr3[j];
            j++;
        }
    }
    free(arr2);  free(arr3);
}
