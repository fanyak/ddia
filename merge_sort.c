//  You are given two arrays a and b sorted in non-decreasing order and a number S. Find such i and
// j such that the sum ai + bj = S. Time O(n)

#include <stdlib.h>
#include <stdio.h>

//   int main() {
//   int a[] = {1, 3, 5, 7, 9};
//   int b[] = {2, 4, 6, 8, 10};
//   int S = 13;
//   //int n = 10;
//   // int *sums = malloc(n * sizeof(int)); // malloc allocates memory from the heap
//   int length_a = sizeof(a) / sizeof(int);
//   int length_b = sizeof(b) / sizeof(int);
//   int start_index_a = length_a / 2; // integer division truncates the decimal
//   int start_index_b = length_b / 2;
//   int search_for_in_b = S - a[start_index_a]; // must be absolute
//   int success = 0;
//   int res[] = {-1,-1};
//   int j = start_index_b;
//   while (!success & start_index_a>=0 & start_index_a<length_a) {
//     while (j < length_b & j>=0) {
//       if (search_for_in_b > b[j])
//         j++;
//       else if (search_for_in_b < b[j])    
//         j--;    
//       else {
//         success = 1;
//         break; 
//       }
//     }
//     if (success == 0) {
//       if (j <= 0) 
//         start_index_a--;
//       else 
//         start_index_a++;
//       search_for_in_b = S - a[start_index_a];
//       j = start_index_b;
//     }
//   }
//   if (success == 1) {
//     res[0] =start_index_a;
//     res[1] = j;
//   }
//   printf("%d,", res[0]);
//   printf("%d", res[1]);
// } 

int main() {
  int a[] = {1, 3, 5, 7, 9};
  int b[] = {2, 4, 6, 8, 10};
  int S = 19;
  int n = sizeof(a) / sizeof(int);
  int b_n = sizeof(b) / sizeof(int);
  int *t = malloc(n * sizeof(int));
  int res[] = {-1,-1};
  int success = 0;

  // O(n)
  // this is now sorted descending
  for (int i=0; i < n; i++) {
    t[i] = S - a[i];
  }

  int i= n-1; //reverse order
  int j = 0;

  // check if the the same number exists in both arrays
  // instead of trying to find the number, just get rid of all that we find that are not the number
  // since the arrays are sorted, we know that the unmatched smaller elements will have no match onwards => get rid
  while (i>=0 | j < b_n ) {
    if (t[i] ==b[j]) {
      success = 1;
      break;
    }
    // always get rid of the smaller element, because it has no match: 
    // we will not find a smaller number, only bigger as we go along
    if (t[i]<b[j]) {
      i--;
    } else {
      j++;
    }
  }
  
  if(success == 0) {
    while (j<b_n){  // t has finished first 
      if (b[j] == t[i]) {
        success = 1;
        break;
      }
      j++;
    
    } 
    while (i > 0) { // b has finished first
     if (t[i] == b[j]) {
        success = 1;
        break;
      }
      i--;
    }
    
  }
  if(success == 1) {
    res[0] = i;
    res[1] = j;
  }
  printf("%d,", t[res[0]]); // this are the differences in reverse order
  printf("%d", b[res[1]]);
  free(t);
}