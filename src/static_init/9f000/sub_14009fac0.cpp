// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143242458 from "RenderScreenSplatter")
// sub_14009fac0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "RenderScreenSplatter".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797780(void);
extern "C" char DAT_143242458[];

extern "C" void sub_14009fac0(void) {
  BSFixedString_ctor_b0f90(DAT_143242458, "RenderScreenSplatter");
  atexit((void(*)(void))dtor_141797780);
}
