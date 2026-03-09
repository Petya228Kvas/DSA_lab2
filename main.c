#include <stdio.h>
#include "head.h"
#include "head.c"
#include <inttypes.h>
#include <stdlib.h>
#include <time.h>
#include <sys/time.h>
#include <math.h>
#include <limits.h>
#include <stdint.h>

void merge_alg(int32_t *arr, int n);
void count_alg(int32_t *arr, int n);
void bubble_alg(int32_t *arr, int n);
void heap_alg(int32_t *arr, int n);

int main(){
    int i, us;
    int n;
    srand(time(NULL));

    printf("Выберите как заполнять массив: \n");
    printf("1. Автоматически\n");
    printf("2. Вручную\n");
    scanf("%d", &us);
    printf("Выберите количество элементов в массиве: "); scanf("%d", &n);

    int32_t *arr = (int32_t*)malloc(sizeof(int32_t)*n);
    if(us == 1){
        in(arr, n);
        printf("Массив заполнени автоматически.\n");
    }
    else if(us == 2){
        printf("Заполните массив: \n");
        for(i = 0; i<n; i++){
            scanf("%u", &arr[i]);
    }
        printf("Массив заполнени в ручную.\n");
    } else{
        printf("Неправлиьный ввод!\n"); exit(1);
    }     
        
    printf("Выберите вариант сортировки: \n");
    puts("1. Counting sort");
    puts("2. Merge sort");
    puts("3. Heap sort");
    puts("4. Bubble sort");
    scanf("%d", &us);

    switch(us){
        case 1: count_alg(arr,n); break;
        case 2: merge_alg(arr,n); break;
        case 3: heap_alg(arr, n); break;
        case 4: bubble_alg(arr,n); break;
        default: printf("Неправильный ввод!\n"); exit(1); break;
       
    }

    
    free(arr);

  //  count_alg(arr2, n);
//    heap_alg(arr4, n);  
 //   merge_alg(arr1, n);
//    bubble_alg(arr3, n);
    
    return 0;
}


void heap_alg(int32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    heap(arr, n);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    print_a(arr, n);
    printf("\nВремя сортировки Heap: %.6f\n", get_t(start,end));

}

void bubble_alg(int32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    bubble(arr, n);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    print_a(arr, n);
    printf("\nВремя сортировки Bubble: %.6f \a\n", get_t(start,end));

}

void merge_alg(int32_t *arr, int n){
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    merge_sort(arr, 0, n-1);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    print_a(arr,n);
    printf("\nВремя сортировки Merge: %.6f\n", get_t(start,end));

}

void count_alg(int32_t *a, int n){
    struct timespec start, end;
    int32_t *b = (int32_t*)malloc(sizeof(int32_t)*n);
    int32_t max=INT_MIN;
    int32_t min=INT_MAX;
    for(int i = 0; i < n; i++){
        if(a[i] > max) max=a[i];
        if(a[i] < min) min=a[i];
    }

    clock_gettime(CLOCK_MONOTONIC_RAW, &start);
    counting(a, b, n, max);
    clock_gettime(CLOCK_MONOTONIC_RAW, &end);
    print_a(b, n);
    printf("\nВремя сортировки Counting: %.6f\n", get_t(start,end));
        
    
    free(b);
}

