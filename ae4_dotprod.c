float dotprod(float x[], float y[], int n)
{
    int i;
    // ae4: different sum variables instead of 1
    float sum1 = 0.0;
    float sum2 = 0.0;
    float sum3 = 0.0;
    float sum4 = 0.0;
    float totalSum = 0.0;

    
    // Loop unrolling by a factor of 4
    for(i =0; i < n; i+=4){
        sum1 = sum1 + x[i] * y[i];
        sum2 = sum2 + x[i+1] * y[i+1];
        sum2 = sum2 + x[i+2] * y[i+2];
        sum2 = sum2 + x[i+3] * y[i+3];
    }
    for(; i< n; i++){
        sum1 = sum1 + x[i] * y[i];
    }

    // Calc total sum
    totalSum = sum1 + sum2 + sum3 + sum4;
    return totalSum;
}


// References
// [1] Wikipedia https://en.wikipedia.org/wiki/Loop_unrolling