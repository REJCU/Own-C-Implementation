#include <stddef.h>
#include <stdio.h>


int my_strlen(const char * str)
{
  const char *s; // s is num of chars holder 
  for (s = str; *s; ++s) {} // for loop for going around loop
  return (s - str); 
}

int main (void)
{
  char sentence[] = "Hello world. ";
  char wc = my_strlen(sentence);

  printf("word: %s\n", sentence);
  printf("Length: %d", wc);
}

