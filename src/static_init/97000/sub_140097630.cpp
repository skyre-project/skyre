// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1432209f8 from "stDirShadowAccumS")
// sub_140097630 -- static-initializer thunk: run init helper with a string-literal descriptor "stDirShadowAccumS" on DAT_1432209f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793110(void);
extern "C" char DAT_1432209f8[];

extern "C" void sub_140097630(void) {
  BSFixedString_ctor_b0f90(DAT_1432209f8, "stDirShadowAccumS");
  atexit(dtor_141793110);
}
