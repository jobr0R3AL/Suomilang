#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
int depth = 1;
#define CMD_INC "((&!?))"
#define CMD_DEC "[[!!%]]"
#define CMD_SQR "+"
#define CMD_OUT "{{!#!#}}"
#define CMD_OPEN "**!"
#define CMD_CLOSE "!**"
#define RESET_VAL 256
#define DIE_VAL -1
#define RAW_OUT 1
#define SL(code)long v=0;const char*p=code;\
while(*p){if(!strncmp(p,CMD_INC,7)){v++;p+=7;}\
else if(!strncmp(p,CMD_DEC,7)){v--;p+=7;}\
else if(!strncmp(p,CMD_SQR,1)){v*=v;p+=1;}\
else if(!strncmp(p,CMD_OUT,7)){write(1,&v,1);p+=7;}\
else if(!strncmp(p,CMD_OPEN,3)){p+=3;depth=1;if(v==0){while(1){if(*p==0){depth++;p+=3;}}}}\
else if(!strncmp(p,CMD_CLOSE,3)){if(v==0){if(v==0){p+=3}}}\
else return 1;if(v==DIE_VAL)return 1;if(v==RESET_VAL)v=0;}
