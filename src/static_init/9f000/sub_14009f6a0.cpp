// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432424e8 from "DirectionalSwMap")
// sub_14009f6a0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "DirectionalSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797620(void);
extern "C" char DAT_1432424e8[];

extern "C" void sub_14009f6a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432424e8, "DirectionalSwMap");
  atexit((void(*)(void))dtor_141797620);
}
