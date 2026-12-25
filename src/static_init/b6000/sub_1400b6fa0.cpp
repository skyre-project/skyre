// name: FixedString_HKBoundWeapon_Init  // src: EXE (constructs the BSFixedString at 143256580 from "HKBoundWeapon")
// sub_1400b6fa0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a61b0(void);
extern "C" char DAT_143256580[];

extern "C" void sub_1400b6fa0(void) {
  BSFixedString_ctor_b0f90(g_strHKBoundWeapon, "HKBoundWeapon");
  atexit((void(*)(void))dtor_1417a61b0);
}
