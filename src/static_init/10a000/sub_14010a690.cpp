// name: FixedString_BSSysMonSocket_Init  // src: EXE (constructs the BSFixedString at 1436991f8 from "BSSysMonSocket")
// sub_14010a690 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7290(void);
extern "C" char DAT_1436991f8[];
extern "C" char desc_141b51460[];

extern "C" void sub_14010a690(void) {
  BSFixedString_ctor_b0f90(g_strBSSysMonSocket, desc_141b51460);
  atexit(dtor_1417c7290);
}
