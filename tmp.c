void counting(int32_t *a, int32_t *b, int n, int32_t max, int32_t min){//Устойчивая, детермин-но
    int32_t k = max - min +1;
    int32_t *count = (int32_t*)calloc(k, sizeof(int32_t));
    int i;

    for(i=0; i<n; i++) count[a[i]-min]++;
    for(i=1; i<k; i++) count[i] += count[i-1];
    for(i=n-1; i>=0; i--){ 
        int32_t pos = a[i]-min;
        count[pos]--;
        b[count[pos]] = a[i];
    }
    free(count);

}


