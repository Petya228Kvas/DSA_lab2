#ifndef MY_HEADER_FILE_H 
#define MY_HEADER_FILE_H

#include <time.h>
#include <sys/time.h>
#include <stdint.h>
#define NUM 50000                            
#define VAL 100000
 
double get_t(struct timespec start, struct timespec end); 
uint32_t getrand(int min, int max);
void in(uint32_t *arr, int n);
void print_a(uint32_t *arr, int n);
void merge_sort(uint32_t *a, int l, int r);
void merge(uint32_t *arr, int l, int m, int r);
void counting(uint32_t *a, uint32_t *b, int n, int k);
void bubble(uint32_t *a, int n);
void heap(uint32_t *a, int n);
void heapify(uint32_t *a, int n, int i);


#endif
