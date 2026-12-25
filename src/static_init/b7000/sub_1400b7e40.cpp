// name: FixedString_SetShoutMeterPercent_Init  // src: EXE (constructs the BSFixedString at 143256730 from "SetShoutMeterPercent")
// sub_1400b7e40 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6700(void);
extern "C" char DAT_143256730[];

extern "C" void sub_1400b7e40(void) {
  BSFixedString_ctor_b0f90(g_strSetShoutMeterPercent, "SetShoutMeterPercent");
  atexit((void(*)(void))dtor_1417a6700);
}
