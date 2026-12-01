#include <stdio.h>

int main()
{
    char words[800];
    printf("=======THIS IS A CONVERTER ASCII TO BINER========= \n");
    printf("Input Any Words or Sentence [800 Characters]: ");
    scanf("%[^\0]", words);
    printf("This is the words you input: %s\n", words);
    return 0;
}
