#include <stdio.h>

 int xstrcmp(const char *s1, const char *s2) {
     while (*s1 && (*s1 == *s2)) { ++s1; ++s2; }
     return *s1 - *s2;
    }

static void show_cmp(const char *a, const char *b) {
       int r = xstrcmp(a, b);
                 printf("xstrcmp(\"%s\", \"%s\") = %d\n", a, b, r);
                 }

int main(void) {
    show_cmp("abc","abc");  // 0
    show_cmp("abc","abd");  // <0
    show_cmp("abd","abc");  // >0
    show_cmp("abc","ab");   // >0
    show_cmp("","");        // 
  return 0;
 }

