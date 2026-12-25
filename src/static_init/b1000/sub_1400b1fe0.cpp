// name: FixedString_WorldZDown_Init  // src: EXE (constructs the BSFixedString at 143255ae0 from "WorldZDown")
// sub_1400b1fe0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a35c0(void);
extern "C" char DAT_143255ae0[];

extern "C" void sub_1400b1fe0(void) {
  BSFixedString_ctor_b0f90(g_strWorldZDown, "WorldZDown");
  atexit((void(*)(void))dtor_1417a35c0);
}
