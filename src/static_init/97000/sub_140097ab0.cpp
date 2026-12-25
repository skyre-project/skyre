// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1432208a0 from "WaitMTRenderStart")
// sub_140097ab0 -- static-initializer thunk: run init helper with a string-literal descriptor "WaitMTRenderStart" on DAT_1432208a0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793290(void);
extern "C" char DAT_1432208a0[];

extern "C" void sub_140097ab0(void) {
  BSFixedString_ctor_b0f90(DAT_1432208a0, "WaitMTRenderStart");
  atexit(dtor_141793290);
}
