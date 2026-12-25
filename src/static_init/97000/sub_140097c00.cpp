// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143220998 from "StopRenderTarget")
// sub_140097c00 -- static-initializer thunk: run init helper with a string-literal descriptor "StopRenderTarget" on DAT_143220998,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793300(void);
extern "C" char DAT_143220998[];

extern "C" void sub_140097c00(void) {
  BSFixedString_ctor_b0f90(DAT_143220998, "StopRenderTarget");
  atexit(dtor_141793300);
}
