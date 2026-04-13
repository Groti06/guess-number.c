#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){

int difficulty;
printf("Izberi trudnost:\n");
printf("1-lesno\n2 - sredno\n3 - trudno\n");
scanf("%d",&difficulty);

srand(time(0));
if(difficulty == 1){
   difficulty = rand() % 50 + 1;

}
else if(difficulty == 2){
     difficulty = rand() % 100 + 1;

}
else{
    difficulty = rand() % 200 +1;

}
printf("Poznai chisloto ot 1 do 100\n: ");
int number,guess;
while(1){
  printf("Tvoe chislo: ");
  scanf("%d",&guess);
  if(guess > number) {
    printf("Po-malko!\n");

  }
  else if(guess<number) {
    printf("Po-golqmo!\n");

  }
  else{

    printf("Poznahte!\n");
   break;
  }






}
return 0;
}




















