// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432560c8 from "All")
// sub_1400b57c0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a56b0(void);
extern "C" char DAT_1432560c8[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400b57c0(void) {
  BSFixedString_ctor_b0f90(DAT_1432560c8, str_All);
  atexit((void(*)(void))dtor_1417a56b0);
}
