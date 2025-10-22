#include <stdio.h>
#include <string.h>

int main(){
    char s[1000];
    scanf("%s",s);
    char goal[1000];
    scanf("%s",goal);

    if(strlen(goal)!=strlen(s)){
        
    }
    int l = strlen(s);
    char b[l];

    int i = 0,j=0,p=0,v=0;
    int y=0;
    

    while(p<=l){
        j= p;
        y=j;
        
        while(i<l){
            if(i+j<l){

            
            
            b[i]=goal[i+j];
            }

            

            if(i+j==(l)){
                y=0;
            }
            if(i+j>=l){
                b[i]=goal[y];
                
            }
            y++;
            
            i++;


        }i=0;
        while(i<l){
            //printf("%c",b[i]);
            if(s[i]==b[i]){
                v++;
            }
        i++;
        }i=0;
        //printf("\n");

        if(v==l){
            printf("true\n");
            return 0;
        }
        p++;
        v=0;

    }


    printf("false");    


    
}