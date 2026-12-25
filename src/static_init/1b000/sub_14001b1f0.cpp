// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431def60 from "RenderFinish")
// sub_14001b1f0 -- static-initializer thunk: init(&DAT_1431def60, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b1f0, size 39; string-literal descriptor "RenderFinish".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48fd0(void);  // 141748fd0
extern "C" char DAT_1431def60[];

extern "C" void sub_14001b1f0(void) {
  BSFixedString_ctor_b0f90(DAT_1431def60, "RenderFinish");
  atexit((void (*)(void))BSFixedString_Release_On_48fd0);
}
