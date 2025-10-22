#include <iostream>
using namespace std;

void countingSort(int A[], int n, int k) {
    int C[100] = {0};   // Frequency array, assuming max value k <= 99
    int B[100];         // Output array, assuming n <= 100

    // Step 1–2: Initialize C[]
    cout << "\nStep 1–2: Initialize count array C[] with 0s\n";
    for (int i = 0; i <= k; i++) {
        C[i] = 0;
    }
    for (int i = 0; i <= k; i++) cout << "C[" << i << "] = " << C[i] << "\n";

    // Step 3–4: Count occurrences
    cout << "\nStep 3-4: Count occurrences of elements in A[]\n";
    for (int j = 0; j < n; j++) {
        C[A[j]]++;
        cout << "After A[" << j << "] = " << A[j] << " --> C[" << A[j] << "] = " << C[A[j]] << "\n";
    }

    // Step 5–6: Cumulative count
    cout << "\nStep 5–6: Cumulative count in C[]\n";
    for (int i = 1; i <= k; ++i) {
        C[i] = C[i] + C[i - 1];
        cout << "C[" << i << "] = " << C[i] << "\n";
    }

    // Step 7–9: Build output array B[] (backward for stability)
    cout << "\nStep 7–9: Building sorted array B[] from back\n";
    for (int j = n - 1; j >= 0; j--) {
        B[C[A[j]] - 1] = A[j];
        cout << "Placing A[" << j << "] = " << A[j]
             << " at B[" << (C[A[j]] - 1) << "]\n";
        C[A[j]]--;
    }

    // Step 10: Copy sorted B[] to original A[]
    cout << "\nStep 10: Copy B[] back to A[]\n";
    for (int i = 0; i < n; ++i) {
        A[i] = B[i];
        cout << "A[" << i << "] = " << A[i] << "\n";
    }

    // Final Output
    cout << "\nSorted Array: ";
    for (int i = 0; i < n; ++i) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    int A[] = {2, 5, 3, 0, 2, 3, 0, 3};
    int n = sizeof(A) / sizeof(A[0]);
    int max_val = 5; // maximum element in A

    cout << "Original Array: ";
    for (int i = 0; i < n; ++i) {
        cout << A[i] << " ";
    }
    cout << endl;

    countingSort(A, n, max_val);

    return 0;
}
