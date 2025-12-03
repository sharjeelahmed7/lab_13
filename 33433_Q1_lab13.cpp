#include <iostream>
using namespace std;

int r1, c1, r2, c2;
int A[10][10], B[10][10], C[10][10] = {0};

void multiply(int i, int j, int k)
{
    if (i == r1)
        return;

    if (j == c2) {
        multiply(i + 1, 0, 0);
        return;
    }

    if (k == c1) {
        multiply(i, j + 1, 0);
        return;
    }

    C[i][j] += A[i][k] * B[k][j];
    multiply(i, j, k + 1);
}

int main()
{
    cout << "Enter rows and columns of A: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of B: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        cout << "Not possible";
        return 0;
    }

    cout << "Enter Matrix A:\n";
    for (int i = 0; i < r1; i++){
        for (int j = 0; j < c1; j++){
            cin >> A[i][j];
        }
    }

    cout << "Enter Matrix B:\n";
    for (int i = 0; i < r2; i++){
        for (int j = 0; j < c2; j++){
            cin >> B[i][j];
        }
    }

    multiply(0, 0, 0);

    cout << "\nResult Matrix C:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++){
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
