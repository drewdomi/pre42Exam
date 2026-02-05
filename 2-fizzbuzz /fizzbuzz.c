#include <unistd.h>

void ft_putchar(char c)
{
  write(1, &c, 1);
}

void ft_putstr(char *s)
{
  while(*s)
    write(1, s++, 1);
}

// only unsigned int numbers
void ft_putnbr(int nb)
{
  if(nb > 9)
    ft_putnbr(nb / 10);
  ft_putchar((nb % 10) + '0');
}

int main(void)
{

  int i = 1;

  while(i <= 100){
    if(i % 15 == 0)
      ft_putstr("fizzbuzz");
    else if(i % 5 == 0)
      ft_putstr("buzz");
    else if(i % 3 == 0)
      ft_putstr("fizz");
    else
      ft_putnbr(i);

    ft_putstr("\n");
    i++;
  }

  return 0;
}