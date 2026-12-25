// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1431df108 from "DrawWorldRootAccum")
// sub_14001aef0 -- static-initializer thunk: init(&DAT_1431df108, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001aef0, size 39; string-literal descriptor "DrawWorldRootAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ed0(void);  // 141748ed0
extern "C" char DAT_1431df108[];

extern "C" void sub_14001aef0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df108, "DrawWorldRootAccum");
  atexit((void (*)(void))BSFixedString_Release_On_48ed0);
}
