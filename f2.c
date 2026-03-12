#include<stdio.h>
void namaste();
void bonjour();
int main(){
   printf("press f for french or i for indian :");
   char ch;
   scanf("%c",&ch);
   if(ch == 'i'){
    namaste();
   }
   else{
    bonjour();
   }


    return 0;

}
void namaste(){
    printf("NAMASTE  \n");
}
void bonjour(){
    printf("BONJOUR :) \n");
}

