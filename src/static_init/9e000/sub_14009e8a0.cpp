// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143230720 from "stDirShadowAccumS")
// sub_14009e8a0 -- static-initializer thunk: run init helper with a string-literal descriptor "stDirShadowAccumS" on DAT_143230720,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141797040(void);
extern "C" char DAT_143230720[];

extern "C" void sub_14009e8a0(void) {
  BSFixedString_ctor_b0f90(DAT_143230720, "stDirShadowAccumS");
  atexit(dtor_141797040);
}
