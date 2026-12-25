// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14219e788 from "Menu")
// sub_14000d540 -- static-initializer thunk: init(&DAT_14219e788, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d540, size 39; data-pointer descriptor &DAT_1417f0de4.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe90(void);  // 14173fe90
extern "C" char DAT_14219e788[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14000d540(void) {
  BSFixedString_ctor_b0f90(DAT_14219e788, str_Menu);
  atexit((void (*)(void))BSFixedString_Release_On_3fe90);
}
