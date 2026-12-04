#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
  int d = computer_time / 1440; //1440 seconds per day
  int h = computer_time % 1440 / 60;
  int m = computer_time % 60;

  print("It is %d days %d hours and %d minutes.", d ,h ,m);

  


  return 0;
}