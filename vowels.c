/*Given a string s, reverse only all the vowels in the string and return it.
The vowels are 'a', 'e', 'i', 'o', and 'u', and they can appear in both lower and upper cases, more than once.*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>


int isVowel(char c) {
    c = tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

void reverseVowels(char s[]) {
    int n = strlen(s);
    char vowels[100];   
    int vcount = 0;

 
    for(int i=0; i<n; i++) {
        if(isVowel(s[i])) {
            vowels[vcount++] = s[i];
        }
    }

    int j = vcount - 1;
    for(int i=0; i<n; i++) {
        if(isVowel(s[i])) {
            s[i] = vowels[j--];
        }
    }
}

int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    reverseVowels(str);
    printf("After reversing vowels: %s\n", str);
    return 0;
}
