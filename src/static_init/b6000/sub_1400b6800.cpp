// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432562e0 from "Misc")
// sub_1400b6800 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5e50(void);
extern "C" char DAT_1432562e0[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400b6800(void) {
  BSFixedString_ctor_b0f90(DAT_1432562e0, str_Misc);
  atexit((void(*)(void))dtor_1417a5e50);
}
