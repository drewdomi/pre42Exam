#include <unistd.h>
#include <stdlib.h>

static int ft_strlen(const char *s)
{
    int i = 0;
    while (s[i])
        i++;
    return i;
}

static char *ft_strrev(char *str)
{
    int i = 0;
    int j = ft_strlen(str) - 1;
    char tmp;

    while (j > i)
    {
        tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return str;
}

char *ft_itoa(int nbr)
{
    int i = 0;
    int neg = 0;
    long n = nbr; // Handle INT_MIN overflow
    char *tmp = malloc(sizeof(char) * 12);

    if (tmp == NULL)
        return NULL;
    if (nbr == 0)
    {
        tmp[0] = '0';
        tmp[1] = '\0';
        return tmp;
    }
    if (n < 0)
    {
        neg = 1;
        n = -n;
    }
    while (n)
    {
        tmp[i++] = (n % 10) + '0';
        n /= 10;
    }
    if (neg)
        tmp[i++] = '-';
    tmp[i] = '\0'; // NULL-TERMINATE BEFORE REVERSAL
    return ft_strrev(tmp);
}

void ft_print(char *str){
  while(*str){
    write(1, str, 1);
    str++;
  }
}

int main(void){
  int i = 1;

  while(i <= 100){
    if(i % 15 == 0){
      ft_print("fizzbuzz");
    }
    else if(i % 3 == 0){
      ft_print("fizz");
    }
    else if(i % 5 == 0){
      ft_print("buzz");
    }
    else {
      ft_print(ft_itoa(i));
    }
    ft_print("\n");
    i++;
  }
  return 0;
}