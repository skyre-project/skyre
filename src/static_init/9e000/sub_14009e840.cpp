// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143230620 from "DeferredShadows")
// sub_14009e840 -- static-initializer thunk: run init helper with a string-literal descriptor "DeferredShadows" on DAT_143230620,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141797020(void);
extern "C" char DAT_143230620[];

extern "C" void sub_14009e840(void) {
  BSFixedString_ctor_b0f90(DAT_143230620, "DeferredShadows");
  atexit(dtor_141797020);
}
