#include <stdio.h>

int main() {
    int r, c, i, j;
    int r2, c2;
    float mat[5][5], mat2[5][5];

    printf("Enter number of rows and columns for Matrix A: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements for Matrix A:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%f", &mat[i][j]);
        }
    }

    printf("\nEnter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements for Matrix B:\n");
    for(i = 0; i < r2; i++) {
        for(j = 0; j < c2; j++) {
            scanf("%f", &mat2[i][j]);
        }
    }


    if (r == c) printf("1. Square Matrix\n");
    else printf("2. Rectangular Matrix\n");

    if (r == 1) printf("13. Row Matrix\n");
    if (c == 1) printf("14. Column Matrix\n");

    int isZero = 1;
    int isIdentity = 1;
    int isDiagonal = 1;
    int isUpper = 1;
    int isLower = 1;
    int isSymmetric = 1;
    int isSkew = 1;

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            if(mat[i][j] != 0) isZero = 0;

            if(r == c) {
                if(i != j && mat[i][j] != 0) isDiagonal = 0;

                if(i == j && mat[i][j] != 1) isIdentity = 0;
                if(i != j && mat[i][j] != 0) isIdentity = 0;

                if(i > j && mat[i][j] != 0) isUpper = 0; 
                if(i < j && mat[i][j] != 0) isLower = 0; 

                if(mat[i][j] != mat[j][i]) isSymmetric = 0;
                if(mat[i][j] != -mat[j][i]) isSkew = 0;
            }
        }
    }

    if(isZero) printf("3. Zero / Null Matrix\n");
    
    if(r == c) {
        if(isIdentity) printf("4. Identity Matrix\n");
        if(isDiagonal) printf("5. Diagonal Matrix\n");
        
        int isScalar = 1;
        for(i=0; i<r; i++) {
            if(mat[i][i] != mat[0][0] || !isDiagonal) isScalar = 0;
        }
        if(isScalar && !isZero) printf("6. Scalar Matrix\n");

        if(isUpper) printf("7. Upper Triangular Matrix\n");
        if(isLower) printf("8. Lower Triangular Matrix\n");
        if(isSymmetric) printf("9. Symmetric Matrix\n");
        if(isSkew) printf("10. Skew-Symmetric Matrix\n");

        if(r == 2) {
            float det = (mat[0][0]*mat[1][1]) - (mat[0][1]*mat[1][0]);
            if(det == 0) printf("11. Singular Matrix\n");
            else printf("11. Non-Singular Matrix\n");
        }
    }

    int isEqual = 1;
    if(r != r2 || c != c2) {
        isEqual = 0;
    } else {
        for(i = 0; i < r; i++) {
            for(j = 0; j < c; j++) {
                if(mat[i][j] != mat2[i][j]) isEqual = 0;
            }
        }
    }
    if(isEqual) printf("12. Equal Matrix (A matches B)\n");

    return 0;
}