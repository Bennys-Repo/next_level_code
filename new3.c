//PLAYING WITH POINTERS


#include<stdio.h>
#include<math.h>

void sum(int *a, int *b)
{
    int i,j;
    int sum[3][3];

    for( i=0; i<3; i++)
    {
        for( j=0; j<3; j++)
        {
            sum[i][j]=*(a+i)+*(b+j);
        }
    }
    printf("Here is the added matrix:");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-3d", sum[i][j]);
        }
        printf("\n");
    }
    
}

int main()
{
    int M1[3][3], M2[3][3];
    int i,j;

    printf("Enter the first matrix: ");
    printf("\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("a[%d][%d]=",i,j);
            scanf("%d", &M1[i][j]);
        }
        printf("\n");
    }

    printf("Enter the second matrix: ");
    printf("\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("a[%d][%d]=",i,j);
            scanf("%d", &M2[i][j]);
        }
        printf("\n");
    }

    int *ptr1=&M1;
    int *ptr2=&M2;

    printf("The Sum of the two given matrices is: ");
    sum(*ptr1,*ptr2);
    printf("The product of the two given matrices is: ");

    printf("The transpose of the two given matrices is: ");   
    return 0;     
}




















// //The Matrix App............
// //PLAYING WITH POINTERS
// #include<stdio.h>
// #include<math.h>

// void sum(int a[], int b[])
// {
//     int sum[3][3];

//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             sum[i][j]=a[i][j]+b[i][j];
//         }
//     }
// }

// int main()
// {
//     int M1[3][3], M2[3][3];
//     int i,j;

//     int *ptr1=M1;
//     int *ptr2=M2;
//     printf("Enter the first matrix: ");
//     for(i=0;i<3;i++){
//         for(j=0;j<3;j++){
//             printf("a[%d][%d]= ",i,i);
//             scanf("%d", &M1[i][j]);
//         }
//     }

//     printf("The Sum of the two given matrices is: ");
//     sum(*ptr1,*ptr2);
//     printf("The product of the two given matrices is: ");

//     printf("The transpose of the two given matrices is: ");        
// }