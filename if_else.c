#include <stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter four number:");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if(a<=b&&a<=c&&a<=d){
        printf("Smallest number=%d",a);
    }
            else if(b<=a&&b<=c&&b<=d)
            {
                printf("Smallest number=%d",b);
            }
                    else if(c<=a&&c<=b&&c<=d)
                    {
                        printf("Smallest number=%d",c);
                    }
                    else{
                            printf("Smallest number=%d",d);
                    }
                                return 0;
                            }