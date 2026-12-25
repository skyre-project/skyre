// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143230730 from "1stPAccum")
// sub_14009e6c0 -- static-initializer thunk: run init helper with a string-literal descriptor "1stPAccum" on DAT_143230730,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141796fa0(void);
extern "C" char DAT_143230730[];

extern "C" void sub_14009e6c0(void) {
  BSFixedString_ctor_b0f90(DAT_143230730, "1stPAccum");
  atexit(dtor_141796fa0);
}
