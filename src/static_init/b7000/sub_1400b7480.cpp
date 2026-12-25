// name: FixedString_HKLight_Init  // src: EXE (constructs the BSFixedString at 1432565b0 from "HKLight")
// sub_1400b7480 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6350(void);
extern "C" char DAT_1432565b0[];

extern "C" void sub_1400b7480(void) {
  BSFixedString_ctor_b0f90(g_strHKLight, "HKLight");
  atexit((void(*)(void))dtor_1417a6350);
}
