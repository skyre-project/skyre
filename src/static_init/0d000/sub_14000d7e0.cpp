// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 14219e6c8 from "ShadowMapRender")
// sub_14000d7e0 -- static-initializer thunk: init(&DAT_14219e6c8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d7e0, size 39; string-literal descriptor "ShadowMapRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff70(void);  // 14173ff70
extern "C" char DAT_14219e6c8[];

extern "C" void sub_14000d7e0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6c8, "ShadowMapRender");
  atexit((void (*)(void))BSFixedString_Release_On_3ff70);
}
