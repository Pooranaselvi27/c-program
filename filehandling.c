#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    fp=fopen("text.txt","w");
    fputs("Hello World",fp);
    fputc('f',fp);
    fclose(fp);
} 
