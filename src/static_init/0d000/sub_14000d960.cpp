// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14219e740 from "WaitMTRender")
// sub_14000d960 -- static-initializer thunk: init(&DAT_14219e740, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d960, size 39; string-literal descriptor "WaitMTRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fff0(void);  // 14173fff0
extern "C" char DAT_14219e740[];

extern "C" void sub_14000d960(void) {
  BSFixedString_ctor_b0f90(DAT_14219e740, "WaitMTRender");
  atexit((void (*)(void))BSFixedString_Release_On_3fff0);
}
