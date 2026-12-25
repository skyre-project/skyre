// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14219e628 from "RenderOffScreen")
// sub_14000d660 -- static-initializer thunk: init(&DAT_14219e628, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d660, size 39; string-literal descriptor "RenderOffScreen".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fef0(void);  // 14173fef0
extern "C" char DAT_14219e628[];

extern "C" void sub_14000d660(void) {
  BSFixedString_ctor_b0f90(DAT_14219e628, "RenderOffScreen");
  atexit((void (*)(void))BSFixedString_Release_On_3fef0);
}
