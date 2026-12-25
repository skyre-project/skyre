// name: FixedString_Unequip_Init  // src: EXE (constructs the BSFixedString at 1432454f0 from "Unequip")
// sub_1400a7760 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179d3b0(void);
extern "C" char DAT_1432454f0[];

extern "C" void sub_1400a7760(void) {
  BSFixedString_ctor_b0f90(g_strUnequip, "Unequip");
  atexit((void(*)(void))dtor_14179d3b0);
}
