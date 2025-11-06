#include<iostream>
using namespace std;


void merg(int* arr, int p, int q, int r) {

	int n1 = (q - p) + 1;
	int n2 = r - q;

	int* B = new int[n1];
	int* C = new int[n2];

	//copying data to temp arrays
	for (int i = p; i < q; i++) {
		B[i] = arr[i];
	}
	for (int i = q + 1; i < r; i++) {
		C[i] = arr[i];
	}
	//Merg two havles back into array
	int j = p;
	int k = q + 1;

	for (int i = p; i < r; i++) {
		if (j > q) {
			arr[i] = C[k];
			k++;
		}
		else if (k > r) {
			arr[i] = B[j];
			j++;
		}
		else if (B[j] <= C[k]) {
			arr[i] = B[j];
			j++;
		}
		else {
			arr[i] = C[k];
			k++;
		}
	}

	delete[] B;
	delete[] C;

}


void merg2(int* arr, int p, int q, int r) {
	int n1 = q - p + 1;
	int n2 = r - q;

	int* B = new int[n1];
	int* C = new int[n2];

	// Copy data to temp arrays
	for (int i = 0; i < n1; i++)
		B[i] = arr[p + i];
	for (int j = 0; j < n2; j++)
		C[j] = arr[q + 1 + j];

	// Merge the two halves
	int i = 0, j = 0, k = p;
	while (i < n1 && j < n2) {
		if (B[i] <= C[j]) {
			arr[k++] = B[i++];
		}
		else {
			arr[k++] = C[j++];
		}
	}

	// Copy any remaining elements
	while (i < n1) arr[k++] = B[i++];
	while (j < n2) arr[k++] = C[j++];

	delete[] B;
	delete[] C;
}

 void MergSort(int* arr, int p, int r) {
	 
	 if (p < r) {
		int q = (p + r) / 2;
		MergSort(arr, p, q);
		MergSort(arr, q + 1, r);
		merg2(arr, p, q, r);

	 }

}


 int main() {

	 int arr[] = { 5,4,3,2,1 };

	 MergSort(arr, 0, 4);
	 for (int i = 0; i < 5; i++) {
		 cout << arr[i] << " ";
	 }
	 return 0;
 }