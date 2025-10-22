#include <stdio.h>
#include <string.h>
char s[1000];
int main(){
    scanf("%s",s);
    int l = strlen(s);
    
    int i = 0,j=0,p=0;
    

    while(i<l){
        if(s[i]=='('&&j==0&&p==0){
            p++;
            i++;
            continue;
        }
        if(s[i]==')'&&j==0&&p==1){
            p--;
            i++;
            continue;
        }

        if(s[i]=='('){
            j++;
            printf("(");
        }
        if(s[i]==')'){
            j--;
            printf(")");
        }
        i++;

    }

    
}