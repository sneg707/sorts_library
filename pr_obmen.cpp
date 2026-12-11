#include <iostream>
#include "sorts.h"
using namespace std;



void pr_obmen_asc(int* mass, int n)  
{
 for (int i = 1; i < n; i++)
 {
  for (int j = n - 1; j >= i; j--)
  {
   if (mass[j - 1] > mass[j])
   {
    int t = mass[j - 1];
    mass[j - 1] = mass[j];
    mass[j] = t;
   }
  }
 }
}

void pr_obmen_desc(int* mass, int n)  
{
 for (int i = 1; i < n; i++)
 {
  for (int j = n - 1; j >= i; j--)
  {
   if (mass[j - 1] < mass[j])
   {
    int t = mass[j - 1];
    mass[j - 1] = mass[j];
    mass[j] = t;
   }
  }
 }
}
