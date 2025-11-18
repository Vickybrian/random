 #include <stdio.h>
int main(){
char ops;
int numb1, numb2;
printf("Input operator");
scanf("%c", &ops);
printf("Input numbers");
scanf("%d %d", &numb1, &numb2);
switch(ops){
case '+':
    printf("%d + %d = %d", numb1, numb2, numb1+numb2);
    break;
    case'-':
    printf("%d - %d = %d", numb1, numb2, numb1-numb2);
    break;
    case'*':
    printf("%d * %d = %d", numb1, numb2, numb1*numb2);
    break;
    case '/':
        if(numb2 != 0){
            printf("%d / %d = %d", numb1, numb2, numb1/numb2);
        }else printf("ERROR");
        break;



} return 0;}
