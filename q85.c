// program to replace a character in a string

#include<stdio.h>
int main()
{
    char str[100],ch1,ch2;
    int i;
    printf("Enter a string: ");
    scanf("%s",str);

    printf("Enter character to replace: ");
    scanf(" %c",&ch1);
    printf("Enter new character: ");
    scanf(" %c",&ch2);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch1)
        {
        str[i]=ch2;
        }
    }

    printf("New string = %s",str);

    return 0;
}