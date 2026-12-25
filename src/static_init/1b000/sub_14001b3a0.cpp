// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1431df010 from "ShadowMapRender")
// sub_14001b3a0 -- static-initializer thunk: init(&DAT_1431df010, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b3a0, size 39; string-literal descriptor "ShadowMapRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49060(void);  // 141749060
extern "C" char DAT_1431df010[];

extern "C" void sub_14001b3a0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df010, "ShadowMapRender");
  atexit((void (*)(void))BSFixedString_Release_On_49060);
}
