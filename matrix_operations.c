#include <stdio.h>
int main()
{
  int choice, n, m, i, j;
  do
  {
    printf("\n==== MATRIX OPERATIONS ====\n\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Exit\n\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
     switch (choice)
    {
      case 1: {
        printf("Enter the number of rows and columns: ");
        scanf("%d %d", &n, &m);
    if (n <= 0 || m <= 0) {
          printf("Enter valid rows and columns.\n");
          break;
        }
      int a[n][m];
        printf("Enter the elements of the first matrix:\n");
       for (i = 0; i < n; i++) {
              for (j = 0; j < m; j++){
                scanf("%d", &a[i][j]);
              }
          }
            int b[n][m];
          printf("Enter the elements of the second matrix:\n");
         for (i = 0; i < n; i++) {
              for (j = 0; j < m; j++)
              {
                scanf("%d", &b[i][j]);
              }
          }
      int c[n][m];
        printf("The resultant matrix:\n");
        for(i=0;i<n;i++){
          for(j=0;j<m;j++){
            c[i][j]=a[i][j]+b[i][j];
          }
        }
        for(i=0;i<n;i++){
          for(j=0;j<m;j++){
            printf("%5d ",c[i][j]);
          }
          printf("\n");
        }
        break;
        }
       case 2:
         {
           int r1,r2,c1,c2,k;
           printf("Enter rows and columns of first matrix :");
           scanf("%d %d",&r1,&c1);
           printf("Enter rows and columns of second matrix :");
           scanf("%d %d",&r2,&c2);
           if(r1<=0||r2<=0||c1<=0||c2<=0){
             printf("Enter valid matrix dimensions .\n");
             break;
           }
           if(c1!=r2){
             printf("Matrix multiplication is not possible");
             break;
           }
           int a[r1][c1],b[r2][c2],result[r1][c2];
           printf("Enter elements of first matrix :\n");
            for(i=0;i<r1;i++){
              for(j=0;j<c1;j++){
                scanf("%d",&a[i][j]);
              }
            }
             printf("Enter elements of second matrix : \n");
             for(i=0;i<r2;i++){
               for(j=0;j<c2;j++){
                 scanf("%d",&b[i][j]);
               }
             }
             for(i=0;i<r1;i++){
               for(j=0;j<c2;j++){
                 result[i][j]=0;
               }
             }
             for(i=0;i<r1;i++){
               for(j=0;j<c2;j++){
                 for(k=0;k<c1;k++){
                   result[i][j]+=a[i][k]*b[k][j];
                 }
               }
             }
         printf("Resultant matrix:\n");
          for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
           printf("%5d ",result[i][j]);
        }
          printf("\n");
        }
          break;
        }
        case 3:
        printf("Exiting program...\n");
        break;
             default:
              printf("Invalid choice..\n");
    }
  } while (choice != 3);

  return 0;
}
