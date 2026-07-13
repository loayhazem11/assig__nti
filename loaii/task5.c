#include <stdio.h>

void modifyingstring(char *str , int *vowelcount){

    *vowelcount = 0;

    while(*str != 0 ){

        if(*str == 'a' || *str == 'A' || *str == 'e' || *str == 'E' || *str == 'i' || *str == 'I' || *str == 'o' || *str == 'O' || *str == 'u' || *str == 'U')

        {

            *vowelcount++        

        }

        if(*str >= a , *str <= z )

        {

            *str == *str - 32; 

        }

        *str++

    }

}

int main()

{

    int totalvowels = 0;

    char word[50];

    printf("....The String Manipulator....\n");

    printf("Enter Your single Word: \n");

    scanf("%s" , &word);

    modifyingstring(&totalvowels , word);

    printf("Your word: %s\n" , word);

    printf("The total of vowels: %d\n" , totalvowels);

    return 0;

}