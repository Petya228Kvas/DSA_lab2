#ifndef MY_HEADER_FILE_H 
#define MY_HEADER_FILE_H

#include <time.h>
#include <sys/time.h>
#include <stdint.h>
#define NUM 100000                            
#define VAL 100000
 
double get_t(struct timespec start, struct timespec end); 
int32_t getrand(int min, int max);
void in(int32_t *arr, int n);
void print_a(int32_t *arr, int n);
void merge_sort(int32_t *a, int l, int r);
void merge(int32_t *arr, int l, int m, int r);
void counting(int32_t *a, int32_t *b, int n, int32_t k);
void bubble(int32_t *a, int n);
void heap(int32_t *a, int n);
void heapify(int32_t *a, int n, int i);


#endif
