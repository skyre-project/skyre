// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143244218 from "~All")
// sub_1400a4230 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a920(void);
extern "C" char DAT_143244218[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400a4230(void) {
  BSFixedString_ctor_b0f90(DAT_143244218, str_All_2);
  atexit((void(*)(void))dtor_14179a920);
}
