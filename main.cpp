#include <iostream>
#include <vector>
#include <iomanip> // Для гарного виводу (setw)

using namespace std;

int main() {
    // --- 1. Ініціалізація даних ---
    // Матриця A (3 рядки, 4 стовпці)
    vector<vector<int>> A = {
        {12, 45, 5,  20},
        {8,  -3, 10, 15},
        {25, 6,  30, 2}
    };

    int m = A.size();    // Кількість рядків (3)
    int n = A[0].size(); // Кількість стовпців (4)
    vector<int> B;       // Сюди будемо записувати результат

    cout << "Матриця A:" << endl;
    for (const auto& row : A) {
        for (int val : row) cout << setw(4) << val;
        cout << endl;
    }
    cout << "-----------------------" << endl;

    // --- 2. Формування масиву B (Мінімуми стовпців) ---
    // Зовнішній цикл йде по СТОВПЦЯХ (j від 0 до n)
    for (int j = 0; j < n; ++j) {
        int minInCol = A[0][j]; // Припускаємо, що перший елемент стовпця - мінімальний

        // Внутрішній цикл йде по РЯДКАХ (i від 1 до m)
        for (int i = 1; i < m; ++i) {
            if (A[i][j] < minInCol) {
                minInCol = A[i][j];
            }
        }
        B.push_back(minInCol); // Додаємо знайдений мінімум у B
    }

    cout << "Масив B (до сортування): ";
    for (int x : B) cout << x << " ";
    cout << endl;

    // --- 3. Сортування масиву B методом вибірки (Selection Sort) ---
    // Суть: шукаємо найменший елемент у невідсортованій частині
    // і міняємо його місцями з першим елементом цієї частини.

    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i; // Індекс мінімального елемента

        // Шукаємо мінімум у залишку масиву
        for (int j = i + 1; j < n; ++j) {
            if (B[j] < B[minIdx]) {
                minIdx = j;
            }
        }

        // Міняємо місцями поточний елемент (i) зі знайденим мінімумом (minIdx)
        if (minIdx != i) {
            int temp = B[i];
            B[i] = B[minIdx];
            B[minIdx] = temp;
        }
    }

    // --- 4. Вивід результату ---
    cout << "Масив B (після Selection Sort): ";
    for (int x : B) cout << x << " ";
    cout << endl;

    return 0;
}