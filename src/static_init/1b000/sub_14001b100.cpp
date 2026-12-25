// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431df0d0 from "Menu")
// sub_14001b100 -- static-initializer thunk: init(&DAT_1431df0d0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b100, size 39; data-pointer descriptor &DAT_1417f0de4.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f80(void);  // 141748f80
extern "C" char DAT_1431df0d0[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14001b100(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0d0, str_Menu);
  atexit((void (*)(void))BSFixedString_Release_On_48f80);
}
