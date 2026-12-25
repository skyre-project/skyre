// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431def58 from "RenderScreenSplatter")
// sub_14001b250 -- static-initializer thunk: init(&DAT_1431def58, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b250, size 39; string-literal descriptor "RenderScreenSplatter".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ff0(void);  // 141748ff0
extern "C" char DAT_1431def58[];

extern "C" void sub_14001b250(void) {
  BSFixedString_ctor_b0f90(DAT_1431def58, "RenderScreenSplatter");
  atexit((void (*)(void))BSFixedString_Release_On_48ff0);
}
