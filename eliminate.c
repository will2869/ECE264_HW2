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
	
	// init array values  
  	for (int i = 0; i < n; i++) arr[i] = 0;

	int currentIdx = 0; // current working index	

	// for all players
	for (int i = 0; i < n; i++) {

		int count = 0; // count places 

		// while places moved less than value
		while (count < k) {
			
			// if space not eliminated, increase count
			if (arr[currentIdx] != -1) {
				count++;
			}

			// increment current index if last move is not final move
			currentIdx = (count != k) ? currentIdx+1 : currentIdx;

			// loop index back to start of array when end is reached
			currentIdx = (currentIdx == n) ? 0 : currentIdx;
			
		}

		// mark player eliminated
		arr[currentIdx] = -1;

		// print eliminated player
		printf("%d\n", currentIdx);

	}


  // release the memory of the array
  free (arr);
}
#endif
