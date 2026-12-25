// name: FixedString_BSSysMonMemOps_Init  // src: EXE (constructs the BSFixedString at 143699200 from "BSSysMonMemOps")
// sub_14010a660 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7280(void);
extern "C" char DAT_143699200[];
extern "C" char desc_141b51470[];

extern "C" void sub_14010a660(void) {
  BSFixedString_ctor_b0f90(g_strBSSysMonMemOps, desc_141b51470);
  atexit(dtor_1417c7280);
}
