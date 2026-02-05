#include <unistd.h>

void ft_putchar(char s){
  write(1, &s, 1);
}

void ft_print(char *s){
  while(*s)
    write(1, s++, 1);
}

int main(int argc, char *argv[]){
  if(argc < 2)
    return 0;

  int i = 0;
  char *str = argv[1];

  while(str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    i++;

  while(str[i])
  {
    if(str[i] >= 65 && str[i] <= 90)
    {
      str[i] += 32;
    }
    else if(str[i] >= 97 && str[i] <= 122)
    {
      str[i] -= 32;
    }
    i++;
  }

  ft_print(str);

  return 0;
}