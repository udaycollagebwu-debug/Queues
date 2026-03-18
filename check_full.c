#include<stdio.h>
#define max 5
int queus[max];
int front=-1,rear=-1;
int isEmpty()
{
    if(front==-1){
        return 1;
    }
    return;
}
int main(){
    if(isEmpty()){
        printf("The Queue is Empty.\n");
    }else{
        printf("The Queue is not Empty.\n");
    }
    queus[++front]=12;
    if(isEmpty()){
        printf("The Queue is Empty.\n");
    }else{
        printf("The Queue is Not Empty.\n");
    }

    return 0;
}