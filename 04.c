#include <stdio.h>

int main() {
    float mat[3][3], trans[3][3], adj[3][3], inv[3][3];
    float det = 0;
    int i, j, k;

    printf("Enter elements for a 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%f", &mat[i][j]);
        }
    }

    for(i = 0; i < 3; i++) {
        det = det + (mat[0][i] * (mat[1][(i+1)%3] * mat[2][(i+2)%3] - mat[1][(i+2)%3] * mat[2][(i+1)%3]));
    }


    printf("1. Determinant: %.2f\n", det);

    printf("\n2. Transpose:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            trans[i][j] = mat[j][i];
            printf("%.2f\t", trans[i][j]);
        }
        printf("\n");
    }


    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            float minor = (mat[(i+1)%3][(j+1)%3] * mat[(i+2)%3][(j+2)%3]) - (mat[(i+1)%3][(j+2)%3] * mat[(i+2)%3][(j+1)%3]);
            adj[j][i] = minor; 
        }
    }

    printf("\n3. Adjoint Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%.2f\t", adj[i][j]);
        }
        printf("\n");
    }

    if(det == 0) {
        printf("\n4. Inverse: Does not exist (Singular Matrix).\n");
    } else {
        printf("\n4. Inverse Matrix:\n");
        for(i = 0; i < 3; i++) {
            for(j = 0; j < 3; j++) {
                inv[i][j] = adj[i][j] / det;
                printf("%.2f\t", inv[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}