// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256618 from "Misc")
// sub_1400b7c10 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a65e0(void);
extern "C" char DAT_143256618[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400b7c10(void) {
  BSFixedString_ctor_b0f90(DAT_143256618, str_Misc);
  atexit((void(*)(void))dtor_1417a65e0);
}
