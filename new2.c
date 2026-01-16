//MATRIX APP.....................

#include<stdio.h>
#include<math.h>

void sum(int a[3][3], int b[3][3])
{
    int i,j;
    int sum[3][3];

    //adding the two matrices--------

    for( i=0; i<3; i++)
    {
        for( j=0; j<3; j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Here is the added matrix: \n");
    
    //printing the added matrix---------
    
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-6d", sum[i][j]);
        }
        printf("\n\n");
    }
    
}

// void product(int a[3][3], int b[3][3])
// {
//     int i,j;
//     int pro[3][3];
//     for( i=0; i<1; i++)
//     {
//         for( j=0; j<3; j++)
//         {
//             pro[i][j]=a[i][j]*b[j][i];
//         }
//     }
//     printf("Here is the multipied matrix: \n");
//     for(i=0;i<3;i++){
//         for(j=0;j<3;j++)
//         {
//             printf("%-6d", pro[i][j]);
//         }
//         printf("\n\n");
//     }
// }

void trans(int a[3][3], int b[3][3])
{
    int i,j;
    int tr1[3][3], tr2[3][3];

    //transposing the first matrix.......
    
    for( i=0; i<3; i++)
    {
        for( j=0; j<3; j++)
        {
            tr1[i][j]=a[j][i];
        }
    }
    
    //trasposing the second matrix
    
    for( i=0; i<3; i++)
    {
        for( j=0; j<3; j++)
        {
            tr2[i][j]=b[j][i];
        }
    }

    printf("\n\nHere is the transposed first matrix: \n");

    //printing the first transpose matrix------

    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-6d", tr1[i][j]);
        }
        printf("\n\n");
    }

    printf("\n\nHere is the transposed second matrix: \n");

    //printing the second transpose matrix-----

    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-6d", tr2[i][j]);
        }
        printf("\n\n");
    }
    
}


int main()
{
    int M1[3][3], M2[3][3];
    int i,j;

    printf("Enter the elements first matrix: ");
    printf("\n");
    //input matrix 1 from useer-------
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            // printf("a[%d][%d]=",i,j);
            scanf("%d", &M1[i][j]);
        }
        printf("\n");
    }
 
   
    
    printf("Enter the elements second matrix: ");
    printf("\n");
    //input matrix 2 from the user-----
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            // printf("a[%d][%d]=",i,j);
            scanf("%d", &M2[i][j]);
        }
        printf("\n");
    }


    // int *ptr1=&M1;
    // int *ptr2=&M2;

    printf("\n\n\nThe Sum of the two given matrices is: \n");
    //calling the sum function------
    sum(M1,M2);

    // printf("The product of the two given matrices is: ");
    //ca;;ing the product function------
    // product(M1,M2);

    printf("\n\n\nThe transpose of the two given matrices is: ");


    printf("\nThe first matrix is:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-6d", M1[i][j]);
        }
        printf("\n\n");
    }
    
    printf("The second matrix is:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
        {
            printf("%-6d", M2[i][j]);
        }
        printf("\n\n");
    }

    trans(M1,M2);   
    return 0;     
}













