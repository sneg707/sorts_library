#include <iostream>
#include "sorts.h"
using namespace std;



void pr_vybor_asc(int* mass, int n)  
{
 for (int i = 0; i < n - 1; i++)
 {
  int k = i;
  for (int j = i + 1; j < n; j++)
  {
   if (mass[j] < mass[k])
    k = j;
  }
  int t = mass[i];
  mass[i] = mass[k];
  mass[k] = t;
 }
}

void pr_vybor_desc(int* mass, int n)  
{
 for (int i = 0; i < n - 1; i++)
 {
  int k = i;
  for (int j = i + 1; j < n; j++)
  {
   if (mass[j] > mass[k])
    k = j;
  }
  int t = mass[i];
  mass[i] = mass[k];
  mass[k] = t;
 }
}
