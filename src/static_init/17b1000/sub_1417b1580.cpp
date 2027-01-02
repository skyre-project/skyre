// name: DestroyStaticObjectArray  // src: GUESS (confidence: low) (Loops 4 times stepping back 0x20 bytes through a static array, calling one per-element cleanup funct)
// sub_1417b1580: loop 4x, step DAT_1420cde20 back by 0x20 and call sub_140d0be30 on each
#include "global_names.h"  // global names
extern "C" char DAT_1420cde20[];
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void sub_1417b1580() {
  long long n = 4;
  char* p = DAT_1420cde20;
  do {
    p -= 0x20;
    GASValue_dtor(p);
    --n;
  } while (n);
}
