/* You MUST modify this file */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> 
#include <string.h> 

#ifdef TEST_ELIMINATE
// 100% of the score
void eliminate(int n, int k)
{
  // allocate an arry of n elements
  int * arr = malloc(sizeof(* arr) * n);
  // check whether memory allocation succeeds.
  // if allocation fails, stop
  if (arr == NULL)
    {
      fprintf(stderr, "malloc fail\n");
      return;
    }
	
  // Note that from here on, you can access elements of the arr with
  // expressions like a[i]
	
  // initialize all elements
	
  	for (int i = 0; i < n; i++) arr[i] = 0;

	int currentIdx = 0;	

	for (int i = 0; i < n; i++) {

		int count = 0;

		while (count < k) {
			
			if (arr[currentIdx] != -1) {
				count++;
			}

			currentIdx = (count != k) ? currentIdx+1 : currentIdx;
			currentIdx = (currentIdx == n) ? 0 : currentIdx;
			
		}

		arr[currentIdx] = -1;
		printf("%d\n", currentIdx);

	}


  // release the memory of the array
  free (arr);
}
#endif
