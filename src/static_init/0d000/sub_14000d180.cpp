// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 14219e790 from "CopyMenuBG")
// sub_14000d180 -- static-initializer thunk: init(&DAT_14219e790, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d180, size 39; string-literal descriptor "CopyMenuBG".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd50(void);  // 14173fd50
extern "C" char DAT_14219e790[];

extern "C" void sub_14000d180(void) {
  BSFixedString_ctor_b0f90(DAT_14219e790, "CopyMenuBG");
  atexit((void (*)(void))BSFixedString_Release_On_3fd50);
}
