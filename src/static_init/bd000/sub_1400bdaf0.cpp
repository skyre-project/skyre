// name: FixedString_Unlock_Init  // src: EXE (constructs the BSFixedString at 1432589e0 from "Unlock")
// sub_1400bdaf0 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_1432589e0, desc) }; atexit(dtor_1417a9b70).
// VA 0x1400bdaf0, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b70(void);
extern "C" char DAT_1432589e0[];

extern "C" void sub_1400bdaf0(void) {
  try {
    BSFixedString_ctor_b0f90(g_strUnlock, "Unlock");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b70);
}
