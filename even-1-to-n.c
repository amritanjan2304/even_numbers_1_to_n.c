#include<stdio.h>
int main(){
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    
    for(int i=1; i<=x; i+=1){
        if (i % 2 == 0)
        {
           
        
            printf("%d\n",i);
        }
        
    }
    return 0;
}