#include "input.h"
#include <iostream>
#ifdef _WIN32
#include <conio.h>
char readKey(){ char c=_getch(); if(c==0||c==224){_getch(); return 0;} return c; }
#else
#include <termios.h>
#include <unistd.h>
char readKey(){ termios old{}, raw{}; tcgetattr(STDIN_FILENO,&old); raw=old; raw.c_lflag&=static_cast<unsigned>(~(ICANON|ECHO)); tcsetattr(STDIN_FILENO,TCSANOW,&raw); char c=0; std::cin.get(c); tcsetattr(STDIN_FILENO,TCSANOW,&old); return c; }
#endif
