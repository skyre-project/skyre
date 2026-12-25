// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1432424f8 from "AccumLight")
// sub_14009f4f0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "AccumLight".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797590(void);
extern "C" char DAT_1432424f8[];

extern "C" void sub_14009f4f0(void) {
  BSFixedString_ctor_b0f90(DAT_1432424f8, "AccumLight");
  atexit((void(*)(void))dtor_141797590);
}
