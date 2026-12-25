// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143220948 from "1stPersonAccum")
// sub_140097480 -- static-initializer thunk: run init helper with a string-literal descriptor "1stPersonAccum" on DAT_143220948,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793080(void);
extern "C" char DAT_143220948[];

extern "C" void sub_140097480(void) {
  BSFixedString_ctor_b0f90(DAT_143220948, "1stPersonAccum");
  atexit(dtor_141793080);
}
