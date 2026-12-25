// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7c0 from "DrawWorldRootAccum")
// sub_14000d330 -- static-initializer thunk: init(&DAT_14219e7c0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d330, size 39; string-literal descriptor "DrawWorldRootAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fde0(void);  // 14173fde0
extern "C" char DAT_14219e7c0[];

extern "C" void sub_14000d330(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7c0, "DrawWorldRootAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3fde0);
}
