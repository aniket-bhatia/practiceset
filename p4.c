#include<stdio.h>
#include <stdbool.h>

int main(){
    char s[3][100];
    scanf("%s",s[0]);
    scanf("%s",s[1]);
    scanf("%s",s[2]);


    int i = 0,j=0;
   
   

    while(j<100){

    
    bool a = (s[0][j]==s[1][j])&&(s[2][j]==s[2][j]);
        if(a==false){
            break;

        }
        j++;

    }
    while(i<j){
        printf("%c",s[0][i]);
        i++;
    }

    
}