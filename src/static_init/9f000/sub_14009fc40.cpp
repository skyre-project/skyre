// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1432425a0 from "StopRenderTarget")
// sub_14009fc40 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "StopRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797800(void);
extern "C" char DAT_1432425a0[];

extern "C" void sub_14009fc40(void) {
  BSFixedString_ctor_b0f90(DAT_1432425a0, "StopRenderTarget");
  atexit((void(*)(void))dtor_141797800);
}
