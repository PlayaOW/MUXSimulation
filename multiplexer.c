#include <stdio.h>

int mux(int input0, int input1, int input2, int input3, int selection1, int selection2);

int main(){
  printf("Please enter 1st input(0/1):");
  int a;
  scanf("%d", &a);
  printf("Please enter 2nd input(0/1): ");
  int b;
  scanf("%d", &b);
  printf("Please enter 3rd input(0/1): ");
  int c;
  scanf("%d", &c);
  printf("Please enter 4th input (0/1): ");
  int d;
  scanf("%d", &d);
  printf("Please enter selection1 (0/1): ");
  int sel1;
  scanf("%d", &sel1);
  printf("Please enter selection2 (0/1): ");
  int sel2;
  scanf("%d", &sel2);

  int resultC = mux(a, b, c, d, sel1, sel2);
  if (resultC != -1){
    printf("Resulting MUX value: %d\n", resultC);
  }else{
    printf("Wrong input!!");
  }
}

int mux(int input0, int input1, int input2, int input3, int selection1, int selection2){
  if (selection1 == 1 && selection2 == 0){
    return input0;
  }else if(selection1 == 0 && selection2 == 1){
    return input1;
  }else if(selection1 == 0 && selection2 == 0){
    return input2;
  }else if(selection1 == 1 && selection2 == 1){
    return input3;
  }else{
    return -1;
  }
}
