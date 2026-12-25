// name: FixedString_HKRestoration_Init  // src: EXE (constructs the BSFixedString at 1432565a8 from "HKRestoration")
// sub_1400b75d0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a63c0(void);
extern "C" char DAT_1432565a8[];

extern "C" void sub_1400b75d0(void) {
  BSFixedString_ctor_b0f90(g_strHKRestoration, "HKRestoration");
  atexit((void(*)(void))dtor_1417a63c0);
}
