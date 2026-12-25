// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143220918 from "InitRenderTarget")
// sub_140097840 -- static-initializer thunk: run init helper with a string-literal descriptor "InitRenderTarget" on DAT_143220918,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931c0(void);
extern "C" char DAT_143220918[];

extern "C" void sub_140097840(void) {
  BSFixedString_ctor_b0f90(DAT_143220918, "InitRenderTarget");
  atexit(dtor_1417931c0);
}
