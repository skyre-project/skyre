// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 143220980 from "WaitMTRender")
// sub_140097d50 -- static-initializer thunk: run init helper with a string-literal descriptor "WaitMTRender" on DAT_143220980,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793370(void);
extern "C" char DAT_143220980[];

extern "C" void sub_140097d50(void) {
  BSFixedString_ctor_b0f90(DAT_143220980, "WaitMTRender");
  atexit(dtor_141793370);
}
