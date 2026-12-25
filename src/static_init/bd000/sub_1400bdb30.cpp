// name: FixedString_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1432589e8 from "Unlocked")
// sub_1400bdb30 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_1432589e8, desc) }; atexit(dtor_1417a9b80).
// VA 0x1400bdb30, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b80(void);
extern "C" char DAT_1432589e8[];

extern "C" void sub_1400bdb30(void) {
  try {
    BSFixedString_ctor_b0f90(g_strUnlocked, "Unlocked");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b80);
}
