// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431df0a0 from "StopRenderTarget")
// sub_14001b3d0 -- static-initializer thunk: init(&DAT_1431df0a0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b3d0, size 39; string-literal descriptor "StopRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49070(void);  // 141749070
extern "C" char DAT_1431df0a0[];

extern "C" void sub_14001b3d0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0a0, "StopRenderTarget");
  atexit((void (*)(void))BSFixedString_Release_On_49070);
}
