
#include <stdio.h>

int main()
{
    char s[50], s1[50], s2[50], rev[50];
    int i, l = 0;

    printf("Enter a string:\n");
    scanf("%s", s);

    // Length
    while(s[l] != '\0')
        l++;
    printf("Length = %d\n", l);

    // Reverse
    for(i = 0; i < l; i++)
        rev[i] = s[l - i - 1];
    rev[l] = '\0';

    printf("Reversed string = %s\n", rev);

    // Palindrome
    int palindrome = 1;
    for(i = 0; i < l; i++)
    {
        if(s[i] != rev[i])
        {
            palindrome = 0;
            break;
        }
    }

    if(palindrome)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    // Equality check
    printf("Enter another string:\n");
    scanf("%s", s1);

    i = 0;
    int equal = 1;

    while(s[i] != '\0' || s1[i] != '\0')
    {
        if(s[i] != s1[i])
        {
            equal = 0;
            break;
        }
        i++;
    }

    if(equal)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    // Substring check
    printf("Enter substring:\n");
    scanf("%s", s2);

    int j, found = 0;

    for(i = 0; s[i] != '\0'; i++)
    {
        for(j = 0; s2[j] != '\0'; j++)
        {
            if(s[i + j] != s2[j])
                break;
        }

        if(s2[j] == '\0')
        {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Substring found\n");
    else
        printf("Substring not found\n");

    return 0;
}
