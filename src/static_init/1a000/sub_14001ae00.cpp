// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1431df100 from "stDirShadowAccumS")
// sub_14001ae00 -- static-initializer thunk: init(&DAT_1431df100, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ae00, size 39; string-literal descriptor "stDirShadowAccumS".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e80(void);  // 141748e80
extern "C" char DAT_1431df100[];

extern "C" void sub_14001ae00(void) {
  BSFixedString_ctor_b0f90(DAT_1431df100, "stDirShadowAccumS");
  atexit((void (*)(void))BSFixedString_Release_On_48e80);
}
