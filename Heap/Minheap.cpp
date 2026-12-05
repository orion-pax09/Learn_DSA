#include <iostream>
using namespace std;
class MinHeap{
    private:
    int heap[100];
    int size;
    public:
    void swap(int a , int b){
        int temp = a;
        a = b;
        b = temp;
    }
    void percolateUp(int i , int&swaps){
        while (i > 0){
            int parent = (i-1)/2;
            if (heap[parent] < heap[i]){
                break;
            }
            swap(heap[i] , heap[parent]);
            i = parent;
        }
    }
};
