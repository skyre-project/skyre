// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14219e668 from "SetStates")
// sub_14000d7b0 -- static-initializer thunk: init(&DAT_14219e668, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d7b0, size 39; string-literal descriptor "SetStates".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff60(void);  // 14173ff60
extern "C" char DAT_14219e668[];

extern "C" void sub_14000d7b0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e668, "SetStates");
  atexit((void (*)(void))BSFixedString_Release_On_3ff60);
}
