// Convert NetworkIV location to X,Y coordinates
//
//  location is two 8 bit bytes packed into a sixteen bit word
//

#include <stdio.h>
#include <stdlib.h>

int main (int argc, char * argv[]) {
  long n = strtol (argv[1], NULL, 8);
  printf ("%d, %d\n", (n >> 8) & 0377, n & 0377);
  return 0;
}
