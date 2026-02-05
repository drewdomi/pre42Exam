#include <unistd.h>
#include <stdio.h>

int ft_count_pointer(char **arr)
{
  int i = 0;
  while(arr[i]) i++;
  return i;
}

void ft_putstr(char *s)
{
  while(*s)
    write(1, s++, 1);
}

int main(int argc, char *argv[]){

  if(argc < 2)
    return 0;

  int argv_size = ft_count_pointer(argv);

  ft_putstr(argv[argv_size - 1]);

  return 0;
}