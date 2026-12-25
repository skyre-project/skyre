// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143242578 from "FPSunGlare")
// sub_14009f7f0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "FPSunGlare".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797690(void);
extern "C" char DAT_143242578[];

extern "C" void sub_14009f7f0(void) {
  BSFixedString_ctor_b0f90(DAT_143242578, "FPSunGlare");
  atexit((void(*)(void))dtor_141797690);
}
