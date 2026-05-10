#include <stdio.h>
#include <stdlib.h>
void add(int n, int A[][n], int B[][n], int C[][n])
{
for (int i = 0; i < n; i++)
for (int j = 0; j < n; j++)
C[i][j] = A[i][j] + B[i][j];
}
void sub(int n, int A[][n], int B[][n], int C[][n])
{
for (int i = 0; i < n; i++)
for (int j = 0; j < n; j++)
C[i][j] = A[i][j] - B[i][j];
}
void strassen(int n, int A[][n], int B[][n], int C[][n])
{
if (n == 1)
{
C[0][0] = A[0][0] * B[0][0];
return;
}
int newSize = n / 2;
int a11[newSize][newSize], a12[newSize][newSize], a21[newSize][newSize], a22[newSize][newSize];
int b11[newSize][newSize], b12[newSize][newSize], b21[newSize][newSize], b22[newSize][newSize];
int c11[newSize][newSize], c12[newSize][newSize], c21[newSize][newSize], c22[newSize][newSize];
int p1[newSize][newSize], p2[newSize][newSize], p3[newSize][newSize], p4[newSize][newSize], p5[newSize][newSize], p6[newSize][newSize], p7[newSize][newSize];
int t1[newSize][newSize], t2[newSize][newSize];
for (int i = 0; i < newSize; i++)
{
for (int j = 0; j < newSize; j++)
{
a11[i][j] = A[i][j];
a12[i][j] = A[i][j + newSize];
a21[i][j] = A[i + newSize][j];
a22[i][j] = A[i + newSize][j + newSize];
b11[i][j] = B[i][j];
b12[i][j] = B[i][j + newSize];
b21[i][j] = B[i + newSize][j];
b22[i][j] = B[i + newSize][j + newSize];
}
}
add(newSize, a11, a22, t1);
add(newSize, b11, b22, t2);
strassen(newSize, t1, t2, p1);
add(newSize, a21, a22, t1);
strassen(newSize, t1, b11, p2);
sub(newSize, b12, b22, t2);
strassen(newSize, a11, t2, p3);
sub(newSize, b21, b11, t2);
strassen(newSize, a22, t2, p4);
add(newSize, a11, a12, t1);
strassen(newSize, t1, b22, p5);
sub(newSize, a21, a11, t1);
add(newSize, b11, b12, t2);
strassen(newSize, t1, t2, p6);
sub(newSize, a12, a22, t1);
add(newSize, b21, b22, t2);
strassen(newSize, t1, t2, p7);
add(newSize, p1, p4, t1);
sub(newSize, t1, p5, t2);
add(newSize, t2, p7, c11);
add(newSize, p3, p5, c12);
add(newSize, p2, p4, c21);
add(newSize, p1, p3, t1);
sub(newSize, t1, p2, t2);
add(newSize, t2, p6, c22);
for (int i = 0; i < newSize; i++)
{
for (int j = 0; j < newSize; j++)
{
C[i][j] = c11[i][j];
C[i][j + newSize] = c12[i][j];
C[i + newSize][j] = c21[i][j];
C[i + newSize][j + newSize] = c22[i][j];
}
}
}
int main()
{
int n;
printf("Enter size of matrix (must be power of 2): ");
scanf("%d", &n);
int a[n][n], b[n][n], c[n][n];
printf("Enter elements of first matrix:\n");
for (int i = 0; i < n; i++)
for (int j = 0; j < n; j++)
scanf("%d", &a[i][j]);
printf("Enter elements of second matrix:\n");
for (int i = 0; i < n; i++)
for (int j = 0; j < n; j++)
scanf("%d", &b[i][j]);
strassen(n, a, b, c);
printf("Resultant Matrix:\n");
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
printf("%d ", c[i][j]);
printf("\n");
}
return 0;
}
