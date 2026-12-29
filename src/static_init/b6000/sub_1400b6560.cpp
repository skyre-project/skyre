// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432562e8 from "~All")
// sub_1400b6560 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5d70(void);
extern "C" char DAT_1432562e8[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400b6560(void) {
  BSFixedString_ctor_b0f90(DAT_1432562e8, str_All_2);
  atexit((void(*)(void))dtor_1417a5d70);
}
