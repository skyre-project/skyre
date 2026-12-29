// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431df0c0 from "Swap")
// sub_14001b400 -- static-initializer thunk: init(&DAT_1431df0c0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b400, size 39; data-pointer descriptor &DAT_1417f0dcc.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49080(void);  // 141749080
extern "C" char DAT_1431df0c0[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_14001b400(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0c0, str_Swap);
  atexit((void (*)(void))BSFixedString_Release_On_49080);
}
