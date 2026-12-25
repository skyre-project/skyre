// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432305e0 from "UDImageSpace")
// sub_14009eed0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "UDImageSpace".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797250(void);
extern "C" char DAT_1432305e0[];

extern "C" void sub_14009eed0(void) {
  BSFixedString_ctor_b0f90(DAT_1432305e0, "UDImageSpace");
  atexit((void(*)(void))dtor_141797250);
}
