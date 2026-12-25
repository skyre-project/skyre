// name: RunStaticInitializer_ae500  // src: GUESS (confidence: low) (calls init on global DAT_143254770, then registers dtor via atexit; no other logic)
// sub_1400ae500 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void sub_14084c4c0(void* obj);
extern "C" void dtor_1417a19e0(void);
extern "C" char DAT_143254770[];

extern "C" void sub_1400ae500(void) {
  sub_14084c4c0(DAT_143254770);
  atexit((void(*)(void))dtor_1417a19e0);
}
