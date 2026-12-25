// name: DestroyStaticObjectArray  // src: GUESS (confidence: low) (loops four times over a 0x20-stride global array in reverse, calling one per-element cleanup routine)
// sub_1417b15c0: calls sub_140d0be30 four times on DAT_143276690 - 0x20*k (k=1..4).
#include "global_names.h"  // global names
extern "C" char DAT_143276690[];
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void sub_1417b15c0() {
  long long n = 4;
  char* p = g_StaticInit_CachedDoublePair_byte;
  do {
    p -= 0x20;
    GASValue_dtor(p);
    --n;
  } while (n);
}
