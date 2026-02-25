#include <stdio.h>
#include "head.h"
#include "head.c"
#include <inttypes.h>
#include <stdlib.h>
#include <time.h>
#include <sys/time.h>
#include <math.h>
#include <stdint.h>

void merge_alg(uint32_t *arr, int n);
void count_alg(uint32_t *arr, int n);
void bubble_alg(uint32_t *arr, int n);
void heap_alg(uint32_t *arr, int n);


int main(){
    int i;
    int n = NUM;
    int x = VAL;
    srand(time(NULL));

    uint32_t *arr = (uint32_t*)malloc(sizeof(uint32_t)*n);
    in(arr, n);
    merge_alg(arr, n);
//    count_alg(arr, n);
//    bubble_alg(arr, n);
//    heap_alg(arr, n);  
    
    free(arr);
    return 0;
}

void heap_alg(uint32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    heap(arr, n);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
//    print_a(arr, n);
    printf("\nВремя сортировки Bubble: %.3f\n", get_t(start,end));

}

void bubble_alg(uint32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    bubble(arr, n);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
   // print_a(arr, n);
    printf("\nВремя сортировки Bubble: %.3f\n", get_t(start,end));

}

void merge_alg(uint32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    merge_sort(arr, 0, n-1);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    printf("\nВремя сортировки Merge: %.3f\n", get_t(start,end));

}

void count_alg(uint32_t *a, int n){
    struct timespec start, end;
    uint32_t *b = (uint32_t*)malloc(sizeof(uint32_t)*n);
    uint32_t k=0;
    for(int i = 0; i < n; i++){
        if(a[i] > k) k=a[i];
        else continue;
    }

    printf("Max:%u", k);
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    counting(a, b, n, k+1);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    //print_a(b, n);
    printf("\nВремя сортировки Counting: %.3f\n", get_t(start,end));
        
    
    free(b);
}

