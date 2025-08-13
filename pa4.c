#include <stdio.h>
int main (void)

{
    int size,n,i;

    printf("Enter the size of an array: ");
    scanf("%d",&size);
    int a[size];


    printf("Enter the number of elements: ");
    scanf("%d",&n);


    if(n>size)
    {
        printf("ERROR");
        return 0;
    }

    else
    {
        printf("ENter the %d elements: ");
        for(i=0; i<n; i++)
        {
            scanf("%d",&a[i]);
        }

        int position;

         printf("ENter the position want to delete: ");
         scanf("%d",&position);



        for(i=position-1; i<n; i++)
        {
            a[i]=a[i+1];
        }

                n=n-1;





    }

    printf("UPdated array: \n");
        for(i=0; i<n; i++)
        {
            printf("%d \n",a[i]);
        }


    return 0;

}


