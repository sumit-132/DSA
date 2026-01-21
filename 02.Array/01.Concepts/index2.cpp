#include<iostream>
using namespace std;

// Array ko pass krne time array ke sath uske size ko bhi pass krenge
void printValue(int a[], int n){
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
}

int main(){

    int arr[5] = {10, 20, 30, 11, 56};
    printValue(arr, 5);

}