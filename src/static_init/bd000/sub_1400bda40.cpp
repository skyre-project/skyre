// name: FixedString_Reset_Init  // src: EXE (constructs the BSFixedString at 1432589d0 from "Reset")
// sub_1400bda40 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_1432589d0, desc) }; atexit(dtor_1417a9b40).
// VA 0x1400bda40, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b40(void);
extern "C" char DAT_1432589d0[];

extern "C" void sub_1400bda40(void) {
  try {
    BSFixedString_ctor_b0f90(g_strReset, "Reset");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b40);
}
