// name: FixedString_LockToZPlane_Init  // src: EXE (constructs the BSFixedString at 143255ae8 from "LockToZPlane")
// sub_1400b1fb0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a35b0(void);
extern "C" char DAT_143255ae8[];

extern "C" void sub_1400b1fb0(void) {
  BSFixedString_ctor_b0f90(g_strLockToZPlane, "LockToZPlane");
  atexit((void(*)(void))dtor_1417a35b0);
}
