// name: FixedString_Water_Init  // src: EXE (constructs the BSFixedString at 143230280 from "Water")
// sub_14009ab70 -- static-initializer thunk: run init helper with a string-literal descriptor "Water" on DAT_143230280,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141794420(void);
extern "C" char DAT_143230280[];

extern "C" void sub_14009ab70(void) {
  BSFixedString_ctor_b0f90(g_strWater, "Water");
  atexit(dtor_141794420);
}
