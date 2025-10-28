#include<stdio.h>
int mul(int n){
    for(int i=1;i<11;i++){
        int table = n*i;
        printf("%d X %d = %d\n",n,i,table);
    }

}
int main (){
    int n;
    scanf("%d",&n);
    mul(n);




}


