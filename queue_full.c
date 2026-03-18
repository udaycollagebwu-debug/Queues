#include<stdio.h>
#define max 5
int queue[max];
int front=-1,rear=-1;

int isFull(){
    if(rear==max-1){
        return 1;
    }
    return;
}
int main(){
    int i;
    if(isFull()){
        printf("The Queue is Empty.\n");
    }else{
        printf("The Queue is Not Empty.\n");
    }
    for(i=0;i<max;i++){
        queue[++front]=i*2;
    }
    if(isFull()){
        printf("The Queue is Overflow !..\n");
    }else{
        printf("The Queue is Not Empty.\n");
    }

    return 0;
}