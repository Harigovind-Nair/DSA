#include <stdio.h>
#define MAX  50
int main(){
    int stack[MAX],choose,Top=-1;
    printf("commands available\n1.push\n2.pop\nchoose command(1/2): ");
    scanf("%d",&choose);
    switch (choose ){
        case 1:
             if (Top == MAX - 1){
            printf("Stack overflow\n");
            }
            else{
            push(stack,Top);
            }
            break;
        case 2:
            if (Top == -1){
                printf("Stack Underflow\n");
            }
             else{
                pop(stack,Top);
            break;    
            }   
        }           

int push(stack,b);{
    printf("enter element to push: ");
    scanf("%d",&a[Top+1]);
    Top++;
    
    
}            
            








}