#include <unistd.h>
#include <stdio.h>

void ft_putchar(char s){
  write(1, &s, 1);
}

void ft_print(char *s){
  while(*s)
    write(1, s++, 1);
}

int main(int argc, char *argv[]){

  if(argc != 2)
    return 0;

  char *str = argv[1];

  int size = 0;

  while(str[size])
    size++;

  size--;

  while(size != 0){
    ft_putchar(str[size]);
    size--;
  }

  return 0;
}