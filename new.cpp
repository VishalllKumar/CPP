#include<iostream>
using namespace std;
void merge(int arr[],int s,int mid,int e){
    int i = s;
    int j = mid +1;
    int m = mid;
    int n = e;
    int tempArr[100];
    int k = 0;

    while(i <= m && j <= n){
        if(arr[i] < arr[j]){
            tempArr[k] = arr[i];
            i++;
            k++;
        }
        else{
            tempArr[k] = arr[j];
            j++;
            k++;
        }
    }
    while(i <= m){
        tempArr[k] = arr[i];
        i++;
        k++;
    }
    while(j <= n){
        tempArr[k] = arr[j];
        j++;
        k++;
    }
    for(int x = 0;x < k;x++){
        arr[s + x] = tempArr[x];
    }
}
void mergeSort(int arr[],int s,int e){
    if(s < e){
        int mid = (s +e)/2;

        mergeSort(arr,s,mid);
        mergeSort(arr,mid+1,e);

        merge(arr,s,mid,e);
    }

}
int main(){
    int arr[9] = {20,3,9,1,12,7,16,89,12};

    mergeSort(arr,0,8);

    for(int i = 0;i<9;i++){
        cout<<arr[i]<<" ";
    }
}



