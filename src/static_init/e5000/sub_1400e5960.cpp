// name: StaticInit_RegisterGlobals  // src: GUESS (confidence: low) (runs two init routines on globals, then registers atexit dtor; static initializer shape)
// sub_1400e5960: static init thunk; runs two init routines on globals, then atexit(dtor_1417b2070).
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b2070(void);
extern "C" char DAT_14331dc98[];
extern "C" char DAT_14331dca8[];

extern "C" int sub_1400e5960() {
  try {
    BSTArrayHeapAllocator_ctor(g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator);
    BSTArrayBase_ctor(g_RemoveFromGlobalRefArray_BSTArrayBase);
    return crt_atexit(sub_1417b2070);
  } catch (...) {
    throw;
  }
}
