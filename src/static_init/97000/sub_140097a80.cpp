// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143220850 from "RenderScreenSplatter")
// sub_140097a80 -- static-initializer thunk: run init helper with a string-literal descriptor "RenderScreenSplatter" on DAT_143220850,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793280(void);
extern "C" char DAT_143220850[];

extern "C" void sub_140097a80(void) {
  BSFixedString_ctor_b0f90(DAT_143220850, "RenderScreenSplatter");
  atexit(dtor_141793280);
}
