#include <iostream>
#include "sorts.h"
using namespace std;


static void quick_asc(int* a, int l, int r)
{
 int i = l, j = r;
 int x = a[(l + r) / 2];
 do
 {
  while (a[i] < x) i++;
  while (x < a[j]) j--;
  if (i <= j)
  {
   int t = a[i]; a[i] = a[j]; a[j] = t;
   i++;
   j--;
  }
 } while (i <= j);
 if (l < j) quick_asc(a, l, j);
 if (i < r) quick_asc(a, i, r);
}

static void quick_desc(int* a, int l, int r)
{
 int i = l, j = r;
 int x = a[(l + r) / 2];
 do
 {
  while (a[i] > x) i++;
  while (x > a[j]) j--;
  if (i <= j)
  {
   int t = a[i]; a[i] = a[j]; a[j] = t;
   i++;
   j--;
  }
 } while (i <= j);
 if (l < j) quick_desc(a, l, j);
 if (i < r) quick_desc(a, i, r);
}

void sort_quick_asc(int* mass, int n)  
{
 if (n > 1)
  quick_asc(mass, 0, n - 1);
}

void sort_quick_desc(int* mass, int n) 
{
 if (n > 1)
  quick_desc(mass, 0, n - 1);
}
