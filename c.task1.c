#include <stdio.h>

int main() {
char op;
scanf("%c",&op);
int n1,n2;
scanf("%d %d",&n1,&n2);
switch(op)
{
    case '+': printf("%d",n1+n2);
     break;
     case '-': printf("%d",n1-n2);
     break;
     case '*': printf("%d",n1*n2);
     break;
       
     case '/':
      if(n2==0)
      printf("Zero division error");
      else
      printf("%d",n1/n2);
     break;
}

    return 0;
}
