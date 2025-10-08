#include<stdio.h>

int main() {
    int mat1[2][2];
    int mat2[2][2];
    int r,c;
    int result[2][2];

    printf(" Enter first matrix  = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            scanf("%d", &mat1[r][c]);
        }
    }

    printf(" First matrix is = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            printf("%d ", mat1[r][c]);
        }
        printf("\n");
    }

    printf(" Enter second matrix  = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            scanf("%d", &mat2[r][c]);
        }
    }

    printf(" second matrix is = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            printf("%d ", mat1[r][c]);
        }
        printf("\n");
    }

    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            result[r][c] = mat1[r][c] + mat2[r][c];
        }
    }

    printf(" First matrix is = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            printf("%d ", mat1[r][c]);
        }
        printf("\n");
    }
    
    printf(" second matrix is = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            printf("%d ", mat1[r][c]);
        }
        printf("\n");
    }

    printf(" sum of your matrix is = \n");
    for(r=0; r<2; r++){
        for(c=0; c<2; c++){
            printf("%d ", result[r][c]);
        }
        printf("\n");
    }
}