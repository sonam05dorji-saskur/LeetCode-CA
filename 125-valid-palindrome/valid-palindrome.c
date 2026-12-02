#include <stdio.h>
#include <string.h>

int main()
{
    char s[200];
    int left = 0, right;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    right = strlen(s) - 1;

    while(left < right)
    {
    
        if(!((s[left] >= 'a' && s[left] <= 'z') ||
             (s[left] >= 'A' && s[left] <= 'Z') ||
             (s[left] >= '0' && s[left] <= '9')))
        {
            left++;
        }

        else if(!((s[right] >= 'a' && s[right] <= 'z') ||
                  (s[right] >= 'A' && s[right] <= 'Z') ||
                  (s[right] >= '0' && s[right] <= '9')))
        {
            right--;
        }

        else
        {
            char a = s[left];
            char b = s[right];

            if(a >= 'A' && a <= 'Z')
                a = a + 32;

            if(b >= 'A' && b <= 'Z')
                b = b + 32;

            if(a != b)
            {
                printf("Not a Palindrome");
                return 0;
            }

            left++;
            right--;
        }
    }

    printf("Palindrome");

    return 0;
}
