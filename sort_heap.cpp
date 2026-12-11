#include <iostream>
#include "sorts.h"
using namespace std;

static void sift_max(int* a, int i, int n)
{
 int x = a[i];
 while (true)
 {
  int c = 2 * i + 1;              
  if (c >= n) break;
  if (c + 1 < n && a[c + 1] > a[c]) c++;   
  if (a[c] <= x) break;
  a[i] = a[c];
  i = c;
 }
 a[i] = x;
}


static void sift_min(int* a, int i, int n)
{
 int x = a[i];
 while (true)
 {
  int c = 2 * i + 1;
  if (c >= n) break;
  if (c + 1 < n && a[c + 1] < a[c]) c++;   
  if (a[c] >= x) break;
  a[i] = a[c];
  i = c;
 }
 a[i] = x;
}

void sort_heap_asc(int* mass, int n) 
{
 for (int i = n / 2 - 1; i >= 0; i--)
  sift_max(mass, i, n);
 for (int end = n - 1; end > 0; end--)
 {
  int t = mass[0]; mass[0] = mass[end]; mass[end] = t;
  sift_max(mass, 0, end);
 }
}

void sort_heap_desc(int* mass, int n)  
{
 for (int i = n / 2 - 1; i >= 0; i--)
  sift_min(mass, i, n);
 for (int end = n - 1; end > 0; end--)
 {
  int t = mass[0]; mass[0] = mass[end]; mass[end] = t;
  sift_min(mass, 0, end);
 }
}
