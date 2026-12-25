// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14325a668 from "stDirShadowAccumS")
// sub_1400c9d10 -- static-initializer thunk: init(&DAT_14325a668, arg); atexit(dtor_1417afe20).
// Template family e19b (A). VA 0x1400c9d10, size 39; string-literal descriptor "stDirShadowAccumS".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe20(void);
extern "C" char DAT_14325a668[];

extern "C" void sub_1400c9d10(void) {
  BSFixedString_ctor_b0f90(DAT_14325a668, "stDirShadowAccumS");
  atexit((void (*)(void))dtor_1417afe20);
}
