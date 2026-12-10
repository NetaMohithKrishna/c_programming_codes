#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include<unistd.h>

int main(){
  // Digital Clock

  time_t rawtime = 0; 
  struct tm *pTime = NULL; // struct tm consists of tm_sec;tm_min;tm_hour;tm_mday;tm_mon;tm_year;tm_wday;tm_yday;tm_isdst
  bool isRunning = true;

  printf("Digital Clock\n");

  while(isRunning){
    time(&rawtime);// this allows the variable to sync with current time
    printf("%ld\n"rawtime);
    printf("\r%02d:%02d:%02d",pTime->tm_hour,pTime->tm_min,pTime->tm_sec);
    pTime = localtime(&rawtime);
    printf("test\n");
    Sleep(1000);// in ms
  }
  
  return 0;
}
