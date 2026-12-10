#include<stdio.h>
#include<stdlib.h>
double det2x2(double matrix[2][2]){//вычисление определителя 2на2
    return matrix[0][0]*matrix[1][1]-matrix[0][1]*matrix[1][0];
}


double det3x3(double matrix[3][3]){//вычисление определителя 3на3
    return matrix[0][0]*matrix[1][1]*matrix[2][2]+
           matrix[0][1]*matrix[1][2]*matrix[2][0]+
           matrix[0][2]*matrix[1][0]*matrix[2][1]-
           matrix[0][2]*matrix[1][1]*matrix[2][0]-
           matrix[0][0]*matrix[1][2]*matrix[2][1]-
           matrix[0][1]*matrix[1][0]*matrix[2][2];
}
void solve2x2(double A[2][2], double B[2]){
    double delta=det2x2(A);

    if (delta==0){//проверка, что det не равен 0
        printf("Сиситема не имеет решения\n");
        return;
    }

    double temp[2][2][2];

    for (int k=0;k<2;k++){
        for (int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                temp[k][i][j]=A[i][j];
            }
        }
    }
    for (int i=0;i<2;i++){
        temp[0][i][0]=B[i];
        temp[1][i][1]=B[i];
   }

   double delta_x=det2x2(temp[0]);
   double delta_y=det2x2(temp[1]);

   printf("решение:\n");
   printf("x=%g\n",delta_x/delta);
   printf("y=%g\n",delta_y/delta);
}


void solve3x3(double A[3][3], double B[3]){
    double delta=det3x3(A);

    if (delta==0){
      printf("Система не имеет решения\n");
      return;
    }

    double temp[3][3][3];
    for(int k=0; k<3; k++){
        for(int i=0; i<3; i++){
            for(int j=0;j<3;j++){
               temp[k][i][j]=A[i][j];
            }
       }
    }
    for (int i=0;i<2;i++){
        temp[0][i][0]=B[i];
        temp[1][i][1]=B[i];
   }

   double delta_x=det2x2(temp[0]);
   double delta_y=det2x2(temp[1]);

   printf("решение:\n");
   printf("x=%g\n",delta_x/delta);
   printf("y=%g\n",delta_y/delta);
}


void solve3x3(double A[3][3], double B[3]){
    double delta=det3x3(A);

    if (delta==0){
      printf("Система не имеет решения\n");
      return;
    }

    double temp[3][3][3];
    for(int k=0; k<3; k++){
        for(int i=0; i<3; i++){
            for(int j=0;j<3;j++){
               temp[k][i][j]=A[i][j];
            }
       }
       }

    for(int i=0;i<3;i++){
       temp[0][i][0]=B[i];
       temp[1][i][1]=B[i];
       temp[2][i][2]=B[i];
    }

    double delta_x1=det3x3(temp[0]);
    double delta_x2=det3x3(temp[1]);
    double delta_x3=det3x3(temp[2]);

    printf("Решение:\n");
    printf("x1=%g\n", delta_x1/delta);
    printf("x2=%g\n", delta_x2/delta);
    printf("x3=%g\n", delta_x3/delta);
  }



  int main(){
      int N;
      printf("Введите размер системы(2 или 3):");
      if (scanf("%d",&N)!=1){
         printf("Ошибка!\n");
         return 1;
      }
       if (N==2){
         double A[2][2];
         double B[2];

         printf("Введите 4 коэффициента матрицы:\n");
         for(int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                scanf("%lf",&A[i][j]);
            }
         }

         printf("Введите два свободных члена B:\n");
         for(int i=0;i<2;i++){
            scanf("%lf",&B[i]);
         }

        solve2x2(A,B);
     }

     else if (N==3){
         double A[3][3];
         double B[3];

         printf("Введите 9 коэффициентов матрицы A:\n");
         for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
               scanf("%lf",&A[i][j]);
            }
         }
         printf("Введите 3 свободных члена B:\n");
               for(int i=0;i<3;i++){
                 scanf("%lf",&B[i]);
               }
         solve3x3(A,B);
    }
     else {
         printf("Поддерживаются размеры 2 и 3\n");
     }




     return 0;
}