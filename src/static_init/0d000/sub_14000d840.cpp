// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14219e778 from "Swap")
// sub_14000d840 -- static-initializer thunk: init(&DAT_14219e778, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d840, size 39; data-pointer descriptor &DAT_1417f0dcc.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff90(void);  // 14173ff90
extern "C" char DAT_14219e778[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_14000d840(void) {
  BSFixedString_ctor_b0f90(DAT_14219e778, str_Swap);
  atexit((void (*)(void))BSFixedString_Release_On_3ff90);
}
