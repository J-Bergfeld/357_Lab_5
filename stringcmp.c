#include <stdio.h>   // printf


 char *xstrcpy(char *restrict dst, const char *restrict src) {
      char *ret = dst;
         while ((*dst++ = *src++) != '\0')
         return ret;
          }

 int main(void) {
  char buf[64];
 
   xstrcpy(buf, "hello");
   printf("copy 'hello' -> \"%s\"\n", buf);
 
   xstrcpy(buf, "");                  // empty string
   printf("copy ''      -> \"%s\"\n", buf);

   return 0;

}
