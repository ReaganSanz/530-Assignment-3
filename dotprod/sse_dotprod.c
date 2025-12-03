#include <emmintrin.h>
#include <stdio.h>

float dotprod(float x[], float y[], int n)
{
   int i;
   
   __m128 sum;
   sum = _mm_setzero_ps(); // [1]

   for(i = 0; i < n; i+=4){
    // load x and y
    __m128 loadX =  _mm_load_ps(&x[i]);
    __m128 loadY =  _mm_load_ps(&y[i]);
    // multiply x and y
    __m128 mulRes = _mm_mul_ps(loadX, loadY);
    // sum
    sum = _mm_add_ps(sum, mulRes);
   }

   // convert to float array and then add all sums
   float floatSum[4];//__attribute__((aligned(16))); // must be aligned on 16 byte boundary for storing
   _mm_store_ps(floatSum, sum);

  // printf("Here 3");
   // sum all 4 totals
   float totalSum = floatSum[0] + floatSum[1] + floatSum[2] + floatSum[3];
   return totalSum;



}

// Resources: 
// [1]: https://www.cs.virginia.edu/~cr4bd/3330/S2019/simdref.html