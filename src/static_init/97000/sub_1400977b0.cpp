// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143220970 from "FPSunGlare")
// sub_1400977b0 -- static-initializer thunk: run init helper with a string-literal descriptor "FPSunGlare" on DAT_143220970,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793190(void);
extern "C" char DAT_143220970[];

extern "C" void sub_1400977b0(void) {
  BSFixedString_ctor_b0f90(DAT_143220970, "FPSunGlare");
  atexit(dtor_141793190);
}
