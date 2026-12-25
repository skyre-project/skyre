// name: FixedString_WorldZUp_Init  // src: EXE (constructs the BSFixedString at 143255ad8 from "WorldZUp")
// sub_1400b2010 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a35d0(void);
extern "C" char DAT_143255ad8[];

extern "C" void sub_1400b2010(void) {
  BSFixedString_ctor_b0f90(g_strWorldZUp, "WorldZUp");
  atexit((void(*)(void))dtor_1417a35d0);
}
