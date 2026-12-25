// name: FixedString_SetMagickaMeterPercent_Init  // src: EXE (constructs the BSFixedString at 143256720 from "SetMagickaMeterPercent")
// sub_1400b7de0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a66e0(void);
extern "C" char DAT_143256720[];

extern "C" void sub_1400b7de0(void) {
  BSFixedString_ctor_b0f90(g_strSetMagickaMeterPercent, "SetMagickaMeterPercent");
  atexit((void(*)(void))dtor_1417a66e0);
}
