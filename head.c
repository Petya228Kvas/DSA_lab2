#include <stdio.h>
#include "head.h"
#include <inttypes.h>
#include <stdlib.h>
#include <time.h>
#include <sys/time.h>
#include <math.h>
#include <stdint.h>
#include <stdbool.h>


double get_t(struct timespec start, struct timespec end) {
    long long seconds = end.tv_sec - start.tv_sec;
    long long nanoseconds = end.tv_nsec - start.tv_nsec;

    long long total_ns = seconds * 1000000000LL + nanoseconds;

    // Возвращаем микросекунды
    return (double)total_ns / 1000000000.0;
}
int32_t getrand(int min, int max)
{
    return (int32_t)rand() / (RAND_MAX + 1.0) * (max - min) + min;
}
void in(int32_t *arr, int n){
    for(int i = 0; i <n; i++){
        arr[i]=getrand(-VAL, VAL);
    }
}

void heap(int32_t *a, int n){
    for(int i=n/2-1; i >=0; i--) heapify(a,n,i);//__n__ в аргументе(O(n)) строим бинарную кучу

    for(int i = n-1; i>=0; i--){
        int temp = a[i];
        a[i]= a[0];
        a[0] = temp;
        heapify(a, i, 0);//извлекаем, ставим макс-й на верх О(logi) (восстановление структуры кучи)
// В общей сложности О(nlogn)

    }

}


void heapify(int32_t *a, int n, int i){//Не уст-иво, На месте, не адаптивен, на сравнениях, ча    стичная рекурсия, детерминирован

    int larg = i;
    int l = 2*i+1;
    int r = 2*i+2;

    if(l<n && a[l] > a[larg]) larg = l;
    if(r<n && a[r] > a[larg]) larg = r;
    if(larg != i){
        int temp = a[i];
        a[i] = a[larg];
        a[larg] = temp;

        heapify(a, n, larg);//из-за рекурсии сложность по памяти O(logn)
    }//потому что мы спускаемся на один уровень кучи, а это log2(n)
}

void bubble(int32_t *a, int n){//Уст-во, На месте, Адаптивен, на сравнениях, не рекурсивен, де    терм-ан       

    bool swapped = true;
    while(swapped){
        swapped = false;
        for(int i = 1; i < n; i++){
            if(a[i-1] > a[i]){
                int temp = a[i-1];
                a[i-1]=a[i];
                a[i]=temp;
                
                //swap(a, i, i-1);
                swapped = true;
            }
        }
    }
}

void counting(int32_t *a, int32_t *b, int n, int32_t k){//Устойчивая, детермин-но
    
    int32_t *count = (int32_t*)calloc(k, sizeof(int32_t));
    int i;

    for(i=0; i<n; i++) count[a[i]]++;
    for(i=1; i<k; i++) count[i] += count[i-1];
    for(i=n-1; i>=0; i--){ 
        count[a[i]]--;
        b[count[a[i]]] = a[i];
    }
    free(count);

}


void merge_sort(int32_t *arr, int l, int r){
    if(l<r){
        int m = l+(r-l)/2; //середину массива ищем
        merge_sort(arr, l, m);//сортировка левой
        merge_sort(arr, m+1, r);//сортировка правой 
        merge(arr, l, m, r);//слияние
    }

}

void merge(int32_t *arr, int l, int m, int r) {  //каждая операция слияния занимает линейное время и по скольку массив разделяется logn, то nlogn
    int i, j, k;
    int n1 = m-l+1;
    int n2 = r-m;
    int32_t *L = (int32_t*)malloc(n1*sizeof(int32_t));
    int32_t *R = (int32_t*)malloc(n2*sizeof(int32_t));

    // Копирование данных во временные массивы
    for (i=0; i<n1; i++) L[i]=arr[l+i];
    for (j=0; j<n2; j++) R[j]=arr[m+1+j];

    // Слияние временных массивов
    i=0; j=0; k=l;
    while (i<n1 && j<n2) {
        if (L[i]<=R[j]) {
            arr[k]=L[i];
            i++;
        } else {
            arr[k]=R[j];
            j++;
        }
        k++;
    }
    // Копирование оставшихся элементов
    while (i<n1) {
        arr[k]=L[i];
        i++;k++;
    }
    while (j < n2) {
        arr[k]=R[j];
        j++; k++;
    }
    free(L); 
    free(R);
}
void print_a(int32_t *arr, int n){
    for(int i = 0; i<n; i++){
        printf("%d  ", arr[i]);
    }
}

