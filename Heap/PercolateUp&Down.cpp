#include <iostream>
using namespace std;

class MaxHeap{
    private:
    int arr[100];
    int size;
    public:
    MaxHeap(){
        size=0;
    }
    void insert(int value){
        if (size >=100){
            return;
        }
        arr[size] = value;
        percolateUp(size);
        size++;
    }
    void percolateUp(int i){
        while (i > 0){
            int parent = (i-1) / 2;
            if (arr[parent] < arr[i]){
                int temp = arr[parent];
                arr[parent] = arr[i];
                arr[i] = temp;
                i = parent;
            }
            else{
                break;
            }
        }
    }
    void deleteroot(){
        if (size == 0){
            return;
        }
        arr[0] = arr[size-1];
        size--;
        if (size > 0){
        PercolateDOwn(0);
        }
        
    }
    void PercolateDOwn(int i){
        while (true){
            int right = 2*i +2;
            int left = 2*i+1;
            int largest = i;
            if (left < size && arr[left] > arr[largest]){
                largest = left;
            }
            if (right < size && arr[right] > arr[largest]){
                largest = right;
            }
            if (largest!=i){
                int temp = arr[i];
                arr[i] = arr[largest];
                arr[largest] = temp;
                i = largest;
            }
            else{
                break;
            }
        }
    }
};
