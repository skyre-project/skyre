// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14219e610 from "RenderScreenSplatter")
// sub_14000d690 -- static-initializer thunk: init(&DAT_14219e610, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d690, size 39; string-literal descriptor "RenderScreenSplatter".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff00(void);  // 14173ff00
extern "C" char DAT_14219e610[];

extern "C" void sub_14000d690(void) {
  BSFixedString_ctor_b0f90(DAT_14219e610, "RenderScreenSplatter");
  atexit((void (*)(void))BSFixedString_Release_On_3ff00);
}
