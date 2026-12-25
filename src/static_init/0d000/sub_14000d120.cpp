// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14219e6d0 from "BlurDefShadowmask")
// sub_14000d120 -- static-initializer thunk: init(&DAT_14219e6d0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d120, size 39; string-literal descriptor "BlurDefShadowmask".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd30(void);  // 14173fd30
extern "C" char DAT_14219e6d0[];

extern "C" void sub_14000d120(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6d0, "BlurDefShadowmask");
  atexit((void (*)(void))BSFixedString_Release_On_3fd30);
}
