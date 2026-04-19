#include <stdio.h>
#include <math.h>

#define max 10

//addition
void addMatrices(int a[max][max], int b[max][max], int n, int m) {
    int sum[max][max];
    printf("\nAddition of matrices:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

//saddle point
void saddlePoint(int a[max][max], int n, int m) {
    int found = 0;

    for (int i = 0; i < n; i++) {
        int min = a[i][0], col = 0;

        //min in row
        for (int j = 1; j < m; j++) {
            if (a[i][j] < min) {
                min = a[i][j];
                col = j;
            }
        }

        //max in column
        int isSaddle = 1;
        for (int k = 0; k < n; k++) {
            if (a[k][col] > min) {
                isSaddle = 0;
                break;
            }
        }

        if (isSaddle) {
            printf("\nSaddle point: %d at position (%d, %d)\n", min, i, col);
            found = 1;
        }
    }

    if (!found)
        printf("\nNo Saddle Point found.\n");
}

//determinant
float determinant(float a[max][max], int n) {
    float det = 0, temp[max][max];

    if (n == 1)
        return a[0][0];

    int sign = 1;
    for (int f = 0; f < n; f++) {
        int subi = 0;
        for (int i = 1; i < n; i++) {
            int subj = 0;
            for (int j = 0; j < n; j++) {
                if (j == f) continue;
                temp[subi][subj++] = a[i][j];
            }
            subi++;
        }
        det += sign * a[0][f] * determinant(temp, n - 1);
        sign = -sign;
    }
    return det;
}

//cofactor
void cofactor(float a[max][max], float cof[max][max], int n) {
    float temp[max][max];
    int sign;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int subi = 0;
            for (int r = 0; r < n; r++) {
                if (r == i) continue;
                int subj = 0;
                for (int c = 0; c < n; c++) {
                    if (c == j) continue;
                    temp[subi][subj++] = a[r][c];
                }
                subi++;
            }
            sign = ((i + j) % 2 == 0) ? 1 : -1;
            cof[i][j] = sign * determinant(temp, n - 1);
        }
    }
}

//transpose
void transpose(float a[max][max], float trans[max][max], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            trans[j][i] = a[i][j];
}

//inverse
void inverseMatrix(float a[max][max], int n) {
    float det = determinant(a, n);

    if (det == 0) {
        printf("\nInverse does not exist (Singular Matrix)\n");
        return;
    }

    float cof[max][max], adj[max][max];

    cofactor(a, cof, n);
    transpose(cof, adj, n);

    printf("\nInverse Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%.2f ", adj[i][j] / det);
        printf("\n");
    }
}

//magic square
void magicSquare(int a[max][max], int n) {
    int sum = 0;

    for (int j = 0; j < n; j++)
        sum += a[0][j];

    // Check rows
    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++)
            rowSum += a[i][j];
        if (rowSum != sum) {
            printf("\nNot a Magic Square\n");
            return;
        }
    }

    // Check columns
    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++)
            colSum += a[i][j];
        if (colSum != sum) {
            printf("\nNot a Magic Square\n");
            return;
        }
    }

    // Diagonals
    int d1 = 0, d2 = 0;
    for (int i = 0; i < n; i++) {
        d1 += a[i][i];
        d2 += a[i][n - i - 1];
    }

    if (d1 == sum && d2 == sum)
        printf("\nIt is a Magic Square\n");
    else
        printf("\nNot a Magic Square\n");
}
int main() {
    int a[max][max], b[max][max];
    float af[max][max];
    int n, m, choice;

    printf("Enter rows and columns: ");
    scanf("%d %d", &n, &m);

    printf("Enter first matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
            af[i][j] = a[i][j];
        }
    printf("Enter second matrix:\n");
            for (int i = 0; i < n; i++)
                for (int j = 0; j < m; j++)
                    scanf("%d", &b[i][j]);
            addMatrices(a, b, n, m);
            saddlePoint(a, n, m);
if (n == m)
                inverseMatrix(af, n);
            else
                printf("\nInverse only possible for square matrix\n");
                if (n == m)
                magicSquare(a, n);
            else
                printf("\nMagic square requires square matrix\n");


    return 0;
}
