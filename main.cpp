#include <iostream>
#include <vector>
using namespace std;

void printArray(vector<int> arr) {
    cout << "[ ";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << "]" << endl;
}

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1;i++) {
        for (int j = 0;j < n - 1 - i;j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                printArray(arr);
            }
            
        }
    }
}

void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0;i < n - 1;i++) {
        int minIndex = i;
        for (int j = i + 1;j < n;j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
    
            }
        }
        swap(arr[i], arr[minIndex]);  
        printArray(arr);
    }
    
}

void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            printArray(arr);
        }
        arr[j + 1] = key;
    }
}

int main() {
    vector<int> arr = { 5, 3, 8, 1, 9, 2 };
    int choice;
    cout << "Which algorithm?" << endl;
    cout << "1. Bubble Sort" << endl;
    cout << "2. Selection Sort" << endl;
    cout << "3. Insertion Sort" << endl;
    cout << "Choice: ";
    cin >> choice;
    switch (choice) {
        case 1:
			bubbleSort(arr);
			break;
        case 2:
			selectionSort(arr);
			break;
		case 3:
			insertionSort(arr);
			break;
        default:
            break;
    }
    printArray(arr);
    return 0;
}



