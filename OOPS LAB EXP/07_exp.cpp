#include<iostream>
using namespace std;

template<typename T>
void printarr(T arr[], int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl; // ✅ Better formatting
}

template<typename T>
void bubblesort(T arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                T temp = arr[j];  // ✅ Using T temp
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {1, 4, 5, 3, 2};
    int n = sizeof(arr) / sizeof(int);
    bubblesort(arr, n);
    printarr(arr, n);

    float flatarr[] = {1.2, 3.4, 5.6, 1.2};
    int m = sizeof(flatarr) / sizeof(float);
    bubblesort(flatarr, m);
    printarr(flatarr, m);

    char chararr[] = {'h', 'e', 'l', 'l', 'o'};
    int k = sizeof(chararr) / sizeof(char);
    bubblesort(chararr, k);
    printarr(chararr, k);

    return 0;
}
