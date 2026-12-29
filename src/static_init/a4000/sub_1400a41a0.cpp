// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432441c8 from "All")
// sub_1400a41a0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a8f0(void);
extern "C" char DAT_1432441c8[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400a41a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432441c8, str_All);
  atexit((void(*)(void))dtor_14179a8f0);
}
