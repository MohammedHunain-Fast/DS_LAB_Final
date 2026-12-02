#include <iostream>
using namespace std;

class Heap {
    public:
        int arr[100];
        int size;

        Heap() {
            arr[0] = -1;
            size = 0;
        }

        void insert(int val) {
            size = size + 1;
            int index = size;
            arr[index] = val;

            while(index > 1) {
                int parent = index / 2;
                if(arr[parent] < arr[index]) {
                    swap(arr[parent], arr[index]);
                    index = parent;
                }
                else {
                    return;
                }
            }
        }

void deleteElement() {
    if (size == 0) return;

    // 1. Move last element to root and shrink heap
    arr[1] = arr[size];
    size--;

    // 2. Heapify down
    int i = 1;
    while (i <= size) {
        int leftIdx = 2 * i;
        int rightIdx = 2 * i + 1;
        int largest = i;

        if (leftIdx <= size && arr[leftIdx] > arr[largest]) {
            largest = leftIdx;
        }
        if (rightIdx <= size && arr[rightIdx] > arr[largest]) {
            largest = rightIdx;
        }

        if (largest != i) {
            swap(arr[i], arr[largest]);
            i = largest;
        } else {
            return;
        }
    }
}
void print() {
    for(int i = 1; i <= size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void heapify(int arr[], int n, int i) {
    int leftIdx = 2 * i;
    int rightIdx = 2 * i + 1;
    int largest = i;

    if(leftIdx <= n && arr[largest] < arr[leftIdx]) {
        largest = leftIdx;
    }
    if(rightIdx <= n && arr[largest] < arr[rightIdx]) {
        largest = rightIdx;
    }
    if(largest != i) {
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    int size = n;

    while(size > 1) {
        swap(arr[1], arr[size]);
        size--;
        heapify(arr, size, 1);
    }

}

    

};

int main() {
    Heap h1;
    h1.insert(50);
    h1.insert(55);
    h1.insert(53);
    h1.insert(52);
    h1.insert(54);
    h1.print();
    h1.deleteElement();
    h1.print();

    Heap h2;

    int arr[6] = {-1, 54, 53, 55, 52, 50};
    int n = 5;
    for(int i = n / 2; i > 0; i--) {
        h2.heapify(arr, n, i);
    }

    for(int i = 1; i <= n; i++) cout << arr[i] << " ";





    return 0;
}
