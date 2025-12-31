#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main()
{ int people[100], birthdays[365], count, n,a,b, days, trials ;
  double success, d;
 trials= a=count=n=b=days=success=0;

  printf("please enter the total number of people\n");
  scanf("%d",&n);

 
  count=0;
  while(count<n){
    people[count]=0;
    count++;
  }
  while(days<365){
    birthdays[days]=0;
    days++;
  }
  count=0;
  
  while(trials<100000){
    days = 0;
    while(days<365){
      birthdays[days]=0;
      days++;
    }
    days=0;
    //while(days<365){
      a=0;
      //printf("new group!\n");

      while(a<n){

	d = 365*drand48();
        b = floor(d);
        birthdays[b]++;
;
        a++;
	if(birthdays[b]>1){
	  success++;
        
	  break;
	}

      days++;
      }
      trials++;
  }

  success = (trials- success)/trials;
  printf("%lf\n", success);
}
  
  
  
