// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14219e618 from "RenderFinish")
// sub_14000d630 -- static-initializer thunk: init(&DAT_14219e618, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d630, size 39; string-literal descriptor "RenderFinish".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fee0(void);  // 14173fee0
extern "C" char DAT_14219e618[];

extern "C" void sub_14000d630(void) {
  BSFixedString_ctor_b0f90(DAT_14219e618, "RenderFinish");
  atexit((void (*)(void))BSFixedString_Release_On_3fee0);
}
