// name: FixedString_Own_Init  // src: EXE (constructs the BSFixedString at 1432589c8 from "Own")
// sub_1400bd9c0 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_1432589c8, desc) }; atexit(dtor_1417a9b20).
// VA 0x1400bd9c0, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b20(void);
extern "C" char DAT_1432589c8[];
extern "C" char DAT_14197fb1c[];

extern "C" void sub_1400bd9c0(void) {
  try {
    BSFixedString_ctor_b0f90(g_strOwn, DAT_14197fb1c);
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b20);
}
