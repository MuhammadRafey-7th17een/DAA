#include<iostream>
using namespace std;


void selection_sort(int* arr, int n) {
	int small = 0;
	for (int i = 0; i < n - 1; i++) {
		small = i;
		for (int j = i + 1; j < n; j++) {
			if (arr[small] > arr[j]) {
				small = j;
			}
			swap(arr[i], arr[small]);
		}
	}
}

void selection_sort2(int* arr, int n) {
	int small;
	for (int i = 0; i < n - 1; i++) {
		small = i;
		for (int j = i + 1; j < n; j++) {
			if (arr[j] < arr[small]) {
				small = j;
			}
		}
		// Swap only once per outer loop
		if (small != i) {
			int temp = arr[i];
			arr[i] = arr[small];
			arr[small] = temp;
		}
	}
}


int main() {

	int n = 0;
	cout << "Enter size for array: "<< endl;
	cin >> n;
	int* arr = new int[n];
	cout << "Enter values: " << endl;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	selection_sort(arr, n);
	cout << "Sorted array: " << endl;
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}


}