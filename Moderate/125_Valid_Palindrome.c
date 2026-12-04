#include <ctype.h>
#include <stdbool.h>
#include <string.h>

bool isPalindrome(char *s) {
    size_t left = 0;
    size_t end = strlen(s);  /* Right boundary is exclusive. */
    while (left < end) {
        unsigned char a = (unsigned char)s[left];
        unsigned char b = (unsigned char)s[end - 1];
        if (!isalnum(a)) ++left;
        else if (!isalnum(b)) --end;
        else {
            if (tolower(a) != tolower(b)) return false;
            ++left;
            --end;
        }
    }
    return true;
}
