#include <iostream>
using namespace std;

// //Problem  1
// void inputMatrix(int matrix [][100], int row, int col) {
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < col; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
//     int main(){
//     int row, col;
//     cout<<"Enter row and column numbers: "<<endl;
//     cin >> row >> col;
//     int matrix[100][100];
//     cout<<"Enter matrix elements: "<<endl;
//     inputMatrix(matrix, row, col);
//     return 0;
// }

//Problem 2
// void inputMatrix(int  matrix[][100], int n, int m) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// void displayMatrix(int matrix[][100], int n, int m) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
// int main() {
//     int n, m;
//     cin >> n >> m;
//     int matrix[100][100];
//     inputMatrix(matrix, n, m);
//     displayMatrix(matrix, n, m);
//     return 0;
// }

//Problem 3
// int sumMatrix(int matrix[][100], int n, int m) {
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             sum += matrix[i][j];
//         }
//     }
//     return sum;
// }
// int main() {
//     int n, m;
//     cin >> n >> m;
//     int matrix[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     cout << sumMatrix(matrix, n, m);
//     return 0;
//
// }

//Problem 4
// void rowWiseMax(int matrix[][100], int n, int m) {
//     for (int i = 0; i < n; i++) {
//         int max = matrix[i][0];
//         for (int j = 1; j < m; j++) {
//             if (matrix[i][j] > max) {
//                 max = matrix[i][j];
//             }
//         }
//         cout << max <<" ";
//     }
//     cout << endl;
//
// }
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int matrix[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin>>matrix[i][j];
//         }
//     }
//     rowWiseMax(matrix, n, m);
//     return 0;
// }

//Problem 5
// void sumColumn(int matrix[100][100], int n, int m) {
//     for (int j=0; j<m; j++) {
//         int sum = 0;
//         for (int i=0; i<n; i++) {
//             sum += matrix[i][j];
//         }
//         cout << sum << endl;
//     }
//     }
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int matrix[100][100];
//     for (int i=0; i<n; i++) {
//         for (int j=0; j<m; j++) {
//             cin>>matrix[i][j];
//         }
//     }
//     sumColumn(matrix,n,m);
//     return 0;
// }

//Problem 6
// void diagonalSum(int matrix[100][100], int n) {
//     int firstDiagonalSum = 0;
//     int secondDiagonalSum = 0;
//     for (int i = 0; i < n; i++) {
//         firstDiagonalSum += matrix[i][i];
//         secondDiagonalSum += matrix[i][n - i - 1];
//     }
//     cout << firstDiagonalSum << endl;
//     cout << secondDiagonalSum << endl;
// }
// int main() {
//     int n;
//     cin >> n;
//     int matrix[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     diagonalSum(matrix, n);
//     return 0;
// }

//Problem 7
// void swapMatrix(int matrix[100][100], int n, int m) {
//     int temp[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             temp[j][i] = matrix[i][j];
//         }
//     }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << temp[i][j] << " ";
//         }
//         cout << endl;
//     }
//
// }
// int main() {
//     int n, m;
//     cin>>n>>m;
//     int matrix[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin>>matrix[i][j];
//         }
//     }
//     swapMatrix(matrix, n, m);
//     return 0;
// }

//Problem 8

// void sumMatrices(int matrix1[100][100], int matrix2[100][100], int n, int m) {
//     int sum[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             sum[i][j] = matrix1[i][j] + matrix2[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << sum[i][j] << " ";
//         }
//         cout << endl;
//     }
//
// }
//
// int main() {
//     int n, m;
//     cin >> n >> m;
//     int matrix1[100][100];
//     cout<<"Matrix 1"<<endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix1[i][j];
//         }
//     }
//     int matrix2[100][100];
//     cout<<"Matrix 2"<<endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix2[i][j];
//         }
//     }
//     sumMatrices(matrix1, matrix2, n, m);
//     return 0;
// }

// VECTORS
#include <vector>
//problem 11
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     for (int i = 0; i < n; i++) {
//         cout << v[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 12
// int main() {
//     int n;
//     cin >> n;
//     int sum = 0;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//         sum += v[i];
//     }
//     cout << sum << endl;
//     return 0;
// }

//Problem 13
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int max = v[0];
//     for (int i = 1; i < n; i++) {
//         if (v[i] > max) {
//             max = v[i];
//         }
//     }
//     cout << max << endl;
//     return 0;
// }

//Problem 14
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int x;
//     cin >> x;
//     int count=0;
//     for (int i = 0; i < n; i++) {
//         if (x == v[i]) {
//             count++;
//         }
//     }
//     cout << count;
//     return 0;
// }

//Problem 15
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int x;
//     cin >> x;
//     for (int i = 0; i < n; i++) {
//         if (x != v[i]) {
//             cout << v[i] << " ";
//         }
//     }
//     cout << endl;
//     return 0;
// }
//problem 17
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int x,k;
//     cout<<"x=";
//     cin>>x;
//     cout<<"k=";
//     cin>>k;
//     v.insert(v.begin()+k,x);
//     for (int i = k; i < n; i++) {
//         cout<<v[i]<<" ";
//     }
// }
