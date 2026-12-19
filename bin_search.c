#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// int main() {
//   int a[]= {2,5,6,10,12,18,21};
//   int l = -1;
//   int r = sizeof(a) / sizeof(int);
//   int x = 1;
//   while (r >l+1) {
//     int m = (l+r)/2;
//     printf("%d\n", m);
//     if (a[m] >= x)
//     {
//       r = m;      
//     }
//     else {
//       l = m;
//     }
//   }
//   printf("l = %d, r = %d\n", l, r);
// }


// int good(int t) {
//   // int coords[] = {7, 1, 3};
//   int coords[] = {5, 10, 3, 2};
//   // int speeds[] = {1, 2, 1 };
//   int speeds[] = {2, 3, 2, 4};
//   int experiment[] = {0,0,0,0,0,0,0,0}; //0,0
//   int n = sizeof(coords) / sizeof(int);
//   int j = 0;
//   for (int i = 0; i < n*2; i=i+2){
//     experiment[i] = coords[j] - speeds[j]*t;
//     experiment[i+1] = coords[j] + speeds[j]*t;  
//     j++;
//   }  
//  int a[] = {experiment[0], experiment[1]};
//  int b[] = {experiment[2], experiment[3]};
//  int c[] = {experiment[4], experiment[5]};
//  int d[] = {experiment[6], experiment[7]};
//   int max = a[0];
//   if (b[0] > max) max = b[0];
//   if (c[0] > max) max = c[0];
//   if (d[0] > max) max = d[0];
//   int min = a[1];
//   if (b[1] < min) min = b[1];
//   if( c[1] < min) min = c[1];
//   if( d[1] < min) min = d[1];

//   if (max < min) return 1;
//   return 0;

// }

// int main() {
// int l = 0;
// int r = 100; 
// for (int i=0; i < 100; i++) {
//   double m = (double)((l+r)/2);
//   if (good(m) == 1) {
//     r=m;    
//   }
//   else {
//     l=m;
//   }
// }
// printf("l = %d, r = %d\n", l, r);

// }

// 1. Given an array of positive numbers What is the maximum number of elements
// from the beginning of the array that can be taken so that their sum is no more than X?».

// int good(int s, int limit) {
//   if (s <= limit) {
//     return 1;
//   }
//   return 0;
// }

// int main() {
//   int nums[] = {2,3,5,10};
//   int l = 0;
//   int r = sizeof(nums) / sizeof(int);
//   for (int i=0; i < 100; i++) {
//    int m = (l+r)/2;
//    int s =0;
//    for (int i=0; i<=m; i++) {
//       s+=nums[i];
//     }
//     if (good(s, 6)) {
//       l = m;
//     } else {
//       r = m;
//     }
//   }
//   // retrun l
//   printf("l = %d, r = %d\n", l, r);
// }


//2 There are n resource types in the game, to build one unit you need ai resources i for all i from 1 to
// n. Petya has bi resources i and d units of gold. One unit of gold can be exchanged for di resources i.
// How many units can Petya build?

int good( int *available, int* needed, int *d, int g, int m, int n) { 
  int available_copy[n]; 
  memcpy(available_copy, available, n * sizeof available_copy[0]);
  for(int i = 0; i < n; i++) {
    if (needed[i] * m > available_copy[i]) {
      while(g > 0 && (available_copy[i] < (needed[i]*m))){
        available_copy[i] = available_copy[i] + d[i];
        g--;
      }
    }
  }
  for(int i = 0; i < n; i++) {
    if (needed[i] * m > available_copy[i]) {
      return 0;
    }
  }
  return 1; 
 }

int main() {
  int n = 3; //3; // number of types of resources
  int d[] = {3, 2, 4}; //  {1,1}; // (resources i gained per 1 gold)
  int a[] = {2, 3, 1}; // {5, 2}; // (resources needed per unit)
  int b[] =  {5, 2, 10};  // {12, 3}; //  (starting resources) 
  int g = 5; // 0; // units of gold available
  int l = 0;
  int r = 20;
  // m must be higher than l and lower the r
  for (int i=0; i < 100; i++) {
    int m = (r+l)/2;
    int u = good(b, a, d, g, m, n);
    if (u == 1){
      l=m;
    }
    else {
      r=m;
    }
  }
  // return l;
  printf("l = %d, r = %d\n", l, r);
}