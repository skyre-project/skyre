// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256620 from "~All")
// sub_1400b7970 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6500(void);
extern "C" char DAT_143256620[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400b7970(void) {
  BSFixedString_ctor_b0f90(DAT_143256620, str_All_2);
  atexit((void(*)(void))dtor_1417a6500);
}
