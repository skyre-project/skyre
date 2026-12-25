// name: FixedString_SetStaminaMeterPercent_Init  // src: EXE (constructs the BSFixedString at 143256728 from "SetStaminaMeterPercent")
// sub_1400b7ed0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6730(void);
extern "C" char DAT_143256728[];

extern "C" void sub_1400b7ed0(void) {
  BSFixedString_ctor_b0f90(g_strSetStaminaMeterPercent, "SetStaminaMeterPercent");
  atexit((void(*)(void))dtor_1417a6730);
}
