// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14219e660 from "WaitMTRenderStart")
// sub_14000d6c0 -- static-initializer thunk: init(&DAT_14219e660, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d6c0, size 39; string-literal descriptor "WaitMTRenderStart".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff10(void);  // 14173ff10
extern "C" char DAT_14219e660[];

extern "C" void sub_14000d6c0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e660, "WaitMTRenderStart");
  atexit((void (*)(void))BSFixedString_Release_On_3ff10);
}
