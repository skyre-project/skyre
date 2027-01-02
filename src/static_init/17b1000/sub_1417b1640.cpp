#include <windows.h>
#include "global_names.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char DAT_1432766d0[];
extern "C" void sub_1417b1640() {
  long long n = 2;
  char* p = DAT_1432766d0;
  do {
    p -= 0x20;
    GASValue_dtor(p);
    --n;
  } while (n);
}
