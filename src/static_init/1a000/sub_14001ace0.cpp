// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1431df018 from "BlurDefShadowmask")
// sub_14001ace0 -- static-initializer thunk: init(&DAT_1431df018, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ace0, size 39; string-literal descriptor "BlurDefShadowmask".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e20(void);  // 141748e20
extern "C" char DAT_1431df018[];

extern "C" void sub_14001ace0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df018, "BlurDefShadowmask");
  atexit((void (*)(void))BSFixedString_Release_On_48e20);
}
