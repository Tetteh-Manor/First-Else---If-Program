#include <stdio.h>

int main (void) {
// declare grade and allow user inputs
int grade;
printf("Enter you grade: ");
scanf("%d", &grade);

  /*
*  if, else if, and else statements in charge of telling user if there grade allowed them to pass the clas of caused them to stay for another semester
*/
    if (grade >= 90) {
      printf("A grade\n");
  } else if (grade >= 80) {
      printf("B grade\n");
  } else if (grade >= 70) {
      printf("C grade\n");
  } else {
      printf("Failed\n");
  }
  return 0;
}
