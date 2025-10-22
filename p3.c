#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char num[1000];
int main(){
    scanf("%S",num);
    char max = '0';
    int m = atoi(max);
    int l = strlen(num);
    int i=1;
    char nm = num[0];
    int n = atoi(nm);

    if(n%2==1){
        max = num[0];
        m = atoi(max);
    }
    while(i<l){
        nm = num[i];
        n = atoi(nm);
        if(m<n&&n%2==1){
            max = num [i];
            m = atoi(max);
        }

    }
    if(max != '0'){
        printf("%c",max);
    }else{
        printf("0");
    }

}