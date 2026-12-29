// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256110 from "Misc")
// sub_1400b5c40 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5830(void);
extern "C" char DAT_143256110[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400b5c40(void) {
  BSFixedString_ctor_b0f90(DAT_143256110, str_Misc);
  atexit((void(*)(void))dtor_1417a5830);
}
