float dotprod(float x[], float y[], int n)
{
    int i;
    float sum;

    sum = 0.0;
    
    // Loop unrolling by a factor of 4
    for(i =0; i < n; i+=4){
        sum = sum + x[i] * y[i];
        sum = sum + x[i+1] * y[i+1];
        sum = sum + x[i+2] * y[i+2];
        sum = sum + x[i+3] * y[i+3];
    }
    for(; i< n; i++){
        sum = sum + x[i] * y[i];
    }
    return sum;
}


// References
// [1] Wikipedia https://en.wikipedia.org/wiki/Loop_unrolling