// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143255b58 from "~All")
// sub_1400b3d10 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a4860(void);
extern "C" char DAT_143255b58[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400b3d10(void) {
  BSFixedString_ctor_b0f90(DAT_143255b58, str_All_2);
  atexit((void(*)(void))dtor_1417a4860);
}
