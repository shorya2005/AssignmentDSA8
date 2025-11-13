#include <iostream>
using namespace std;

class MaxHeap {
public:
    int arr[100];
    int size;

    MaxHeap() { size = 0; }

    void insert(int val) {
        arr[size] = val;
        int i = size;
        size++;

        while(i > 0 && arr[(i-1)/2] < arr[i]) {
            swap(arr[i], arr[(i-1)/2]);
            i = (i-1)/2;
        }
    }

    int extractMax() {
        if(size == 0) return -1;

        int top = arr[0];
        arr[0] = arr[size-1];
        size--;

        int i = 0;
        while(true) {
            int left = 2*i+1;
            int right = 2*i+2;
            int largest = i;

            if(left < size && arr[left] > arr[largest]) largest = left;
            if(right < size && arr[right] > arr[largest]) largest = right;

            if(largest == i) break;

            swap(arr[i], arr[largest]);
            i = largest;
        }
        return top;
    }
};

int main() {
    MaxHeap h;
    h.insert(10);
    h.insert(30);
    h.insert(20);

    cout << h.extractMax() << endl;
    cout << h.extractMax() << endl;
}

