// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431defa8 from "WaitMTRenderStart")
// sub_14001b280 -- static-initializer thunk: init(&DAT_1431defa8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b280, size 39; string-literal descriptor "WaitMTRenderStart".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49000(void);  // 141749000
extern "C" char DAT_1431defa8[];

extern "C" void sub_14001b280(void) {
  BSFixedString_ctor_b0f90(DAT_1431defa8, "WaitMTRenderStart");
  atexit((void (*)(void))BSFixedString_Release_On_49000);
}
