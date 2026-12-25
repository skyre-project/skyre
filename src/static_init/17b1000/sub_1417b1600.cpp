// name: DestroyStaticObjectsReverse  // src: GUESS (confidence: medium) (loops twice over 0x20-byte elements from an end pointer, calling a per-object routine in reverse ord)
#include <windows.h>
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char DAT_1420cde60[];
extern "C" void sub_1417b1600() {
  long long n = 2;
  char* p = DAT_1420cde60;
  do {
    p -= 0x20;
    GASValue_dtor(p);
    --n;
  } while (n);
}
