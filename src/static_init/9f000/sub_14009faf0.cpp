// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1432424a8 from "WaitMTRenderStart")
// sub_14009faf0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "WaitMTRenderStart".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797790(void);
extern "C" char DAT_1432424a8[];

extern "C" void sub_14009faf0(void) {
  BSFixedString_ctor_b0f90(DAT_1432424a8, "WaitMTRenderStart");
  atexit((void(*)(void))dtor_141797790);
}
