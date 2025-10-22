#include<stdio.h>
#include <string.h>

char s[1000];
char st[100][100];

int main(){
    
    fgets(s,1000,stdin);

    int i =0,j=0,r=0;

    int l = strlen(s);
    

    while(j<l-1){
        if(s[j]==' '||s[j]=='\0'){
            j++;
            r=0;
            i++;
            continue;
        }
        st[i][r]=s[j];
        j++;
        r++;

    }
    j=0,r=0;
    l--;
    
    while(0<=l){
        if(s[l]==' '){
            printf(" ");
            l--;
            i--;
            r=0;
            continue;
        }
        
        printf("%c",st[i][r]);
        l--;
        r++;
    }

}