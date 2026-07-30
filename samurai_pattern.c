#include<stdio.h>

int main()
{
    int i,j;
    for(i=1;i<15;i++)
    {
        for(j=1;j<=15;j++)
        {
            if(i==1|i==14|j==1|j==15|i==4| (i==5&(j!=2&j!=8&j!=14)) | (i==6&(j>3&j!=7&j<13&j!=8&j!=9)) | i==9&(j==4|j==12) | i==10&(j==5|j==11) | i==11&(j>5&j<11) )
                printf("* ");
            else
                printf("  ");    
        }
        printf("\n");
    }
    printf("\n");
    for(i=1;i<16;i++)
        printf("--");
    printf("\n     😎 S A M U R A I 😎\n");
    for(i=1;i<16;i++)
        printf("--");
    printf("\n");    
    return 0;
}
