// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143230638 from "BlurDefShadowmask")
// sub_14009e780 -- static-initializer thunk: run init helper with a string-literal descriptor "BlurDefShadowmask" on DAT_143230638,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141796fe0(void);
extern "C" char DAT_143230638[];

extern "C" void sub_14009e780(void) {
  BSFixedString_ctor_b0f90(DAT_143230638, "BlurDefShadowmask");
  atexit(dtor_141796fe0);
}
