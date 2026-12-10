#include<stdio.h>
#include<stdlib.h>
#include<time.h>
const char *SYMBOLS = ".:-=+*#%@";
int **malloc_matrix(int n, int m){
    int **mat = malloc(n* sizeof(int *));
    if (!mat){
        printf("Ошибка! Не удалось выделить память\n");
        exit(1);
    }
    for (int i=0; i < n; i++){
        mat[i] = malloc(m*sizeof(int));
        if (!mat[i]){
            printf("Ошибка! Не удалось выделить память\n"); exit(1);
        }
    }
    return mat;
}    
void free_matrix(int **mat, int n){
    for (int i=0; i<n;i++){
        free(mat[i]);
    }
    free(mat);
}
void fill_matrix(int **mat, int n, int m){
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            mat[i][j]=rand()%256;
        }
    }
}
void print_numbers(int **mat, int n, int m){ 
    for (int i=0; i<n; i++){
        for(int j=0; j< m; j++){
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}    
void print_ascii(int **mat, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int idx = (int)(mat[i][j] / 256.0 * 10.0);
            if (idx < 0) idx = 0;
            if (idx > 9) idx = 9;
            printf("%c", SYMBOLS [idx]);
        }
        printf("\n");
    }
    printf("\n");
}
void convolve_naive(int **src, int **dst, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int sum = 0;
            int count = 0;
            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    int ni = i + di;
                    int nj = j + dj;
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        sum += src[ni][nj];
                        count++;
                    }
                }
            }
            dst[i][j] = sum / count;
        }
    }
}
int main(int argc, char **argv) {
    srand(time(NULL));
    int n=8, m=8;
    if (argc >=3){
        n = atoi(argv[1]);
        m = atoi(argv[2]);
        if (n<=0 || m<=0){
            printf("Размер матрицы должен быть положительным числом!\n"); return 1;
            return 1;
        }
    } else {
        printf("Использование: %s <строки> <столбцы>\n", argv[0]); printf("Используется размер по умолчанию: %dx%d\n\n", n, m);
        printf("Иcпользуется размер по умолчанин: %dx%d\n\n", n, m);
    }
    int **mat = malloc_matrix(n,m);
    int **result = malloc_matrix(n,m); fill_matrix(mat, n, m);
    printf("ДО СВЁРТКИ (числа):\n");
    print_numbers (mat, n, m);
    printf("ДО СВЁРТКИ (символы):\n");
    print_ascii(mat, n, m);
    convolve_naive(mat, result, n, m);
    printf("ПОСЛЕ СВЁРТКИ 3x3 (числа):\n");
    print_numbers(result, n, m);
    printf("ПОСЛЕ СВЁРТКИ 3x3 (символы):\n");
    print_ascii (result, n, m);
    free_matrix(mat, n);
    free_matrix(result, n);
return 0;
}