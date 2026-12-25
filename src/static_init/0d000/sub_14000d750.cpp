// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14219e6c0 from "SceneAccum")
// sub_14000d750 -- static-initializer thunk: init(&DAT_14219e6c0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d750, size 39; string-literal descriptor "SceneAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff40(void);  // 14173ff40
extern "C" char DAT_14219e6c0[];

extern "C" void sub_14000d750(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6c0, "SceneAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3ff40);
}
