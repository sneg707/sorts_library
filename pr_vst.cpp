#include <iostream>
#include "sorts.h"
using namespace std;



void pr_vst_asc(int* mass, int n)  
{
 for (int i = 1; i < n; i++)
 {
  int x = mass[i];
  int j = i - 1;
  while (j >= 0 && mass[j] > x)
  {
   mass[j + 1] = mass[j];
   j--;
  }
  mass[j + 1] = x;
 }
}

void pr_vst_desc(int* mass, int n)  
{
 for (int i = 1; i < n; i++)
 {
  int x = mass[i];
  int j = i - 1;
  while (j >= 0 && mass[j] < x)
  {
   mass[j + 1] = mass[j];
   j--;
  }
  mass[j + 1] = x;
 }
}
