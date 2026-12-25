// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143230578 from "RenderScreenSplatter")
// sub_14009ecf0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "RenderScreenSplatter".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417971b0(void);
extern "C" char DAT_143230578[];

extern "C" void sub_14009ecf0(void) {
  BSFixedString_ctor_b0f90(DAT_143230578, "RenderScreenSplatter");
  atexit((void(*)(void))dtor_1417971b0);
}
