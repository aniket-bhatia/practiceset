#include<stdio.h>
#include<string.h>

int n1[128];
int n2[128];
int main(){
    char a1[100];
    char a2[100];
    /*scanf("%s",a1);
    scanf("%s",a2);*/
    fgets(a1,sizeof(a1),stdin);
    fgets(a2,sizeof(a2),stdin);
    printf("j");

    
    int l = strlen(a1);
    int r,i=0;
    while(i<l){
        r=a1[i];
        n1[r]++;
        i++;


    }
    i=0;
    r=0;

    /*while(i<128){
        printf("%d : ",i);
        printf("%d",n1[i]);
        printf("\n");
        i++;
    }*/
   while(i<l){
        r=a2[i];
        n2[r]++;
        i++;


    }
    i=0;
    r=0;

    while (i<128)
    {
        if(n1[i]!=n2[i]){
            printf("no");
            return 0;
        }

    }
    printf("yes");
    
    



}
