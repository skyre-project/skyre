// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14219e758 from "StopRenderTarget")
// sub_14000d810 -- static-initializer thunk: init(&DAT_14219e758, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d810, size 39; string-literal descriptor "StopRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff80(void);  // 14173ff80
extern "C" char DAT_14219e758[];

extern "C" void sub_14000d810(void) {
  BSFixedString_ctor_b0f90(DAT_14219e758, "StopRenderTarget");
  atexit((void (*)(void))BSFixedString_Release_On_3ff80);
}
