// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14219e7b8 from "stDirShadowAccumS")
// sub_14000d240 -- static-initializer thunk: init(&DAT_14219e7b8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d240, size 39; string-literal descriptor "stDirShadowAccumS".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd90(void);  // 14173fd90
extern "C" char DAT_14219e7b8[];

extern "C" void sub_14000d240(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7b8, "stDirShadowAccumS");
  atexit((void (*)(void))BSFixedString_Release_On_3fd90);
}
