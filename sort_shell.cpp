#include <iostream>
#include "sorts.h"
using namespace std;



void sort_shell_asc(int* mass, int n)  
{
 int h = 1;
 while (h < n / 3)
  h = 3 * h + 1;

 for (; h > 0; h /= 3)
 {
  for (int i = h; i < n; i++)
  {
   int x = mass[i];
   int j = i - h;
   while (j >= 0 && mass[j] > x)
   {
    mass[j + h] = mass[j];
    j -= h;
   }
   mass[j + h] = x;
  }
 }
}

void sort_shell_desc(int* mass, int n)  
{
 int h = 1;
 while (h < n / 3)
  h = 3 * h + 1;

 for (; h > 0; h /= 3)
 {
  for (int i = h; i < n; i++)
  {
   int x = mass[i];
   int j = i - h;
   while (j >= 0 && mass[j] < x)
   {
    mass[j + h] = mass[j];
    j -= h;
   }
   mass[j + h] = x;
  }
 }
}
