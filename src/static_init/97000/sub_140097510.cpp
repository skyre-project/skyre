// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143220910 from "BlurDefShadowmask")
// sub_140097510 -- static-initializer thunk: run init helper with a string-literal descriptor "BlurDefShadowmask" on DAT_143220910,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930b0(void);
extern "C" char DAT_143220910[];

extern "C" void sub_140097510(void) {
  BSFixedString_ctor_b0f90(DAT_143220910, "BlurDefShadowmask");
  atexit(dtor_1417930b0);
}
