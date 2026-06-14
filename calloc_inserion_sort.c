#include<stdio.h>
#include<stdlib.h>
 
 int main(void)
 {
         int *pt, n, i, j, tm;
         printf("Enter the n\n");
         scanf("%d",&n);
 
         pt = (int *)calloc(n,sizeof(int));
 
         if(pt == NULL)
         {
                 exit(1);
         }
 
         else
         {
                 printf("Enter the array elements\n");
                 for(i=0;i<n;i++)
                 {
                         scanf("%d",(pt+i));
                 }
 
                 printf("Before sorting array\n");
                 for(i=0;i<n;i++)
                 {
                         printf("%d ",*(pt+i));
                 }
 
                 for(i=0;i<n-1;i++)
                 {
                         for(j=i+1;j<n;j++)
                         {
                                 if(pt[i] < pt[j])
                                 {
                                         tm = pt[i];
                                         pt[i] = pt[j];
                                         pt[j] = tm;
                                 }
                         }
                 }
 
                 printf("\nAfter sorting array\n");
                 for(i=0;i<n;i++)
                 {
                         printf("%d ",*(pt+i));
                 }
         }
	 printf("\n");
         free(pt);
 }
