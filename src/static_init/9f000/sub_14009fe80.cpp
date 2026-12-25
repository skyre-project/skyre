// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143242490 from "ZPrePassAccumReg")
// sub_14009fe80 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "ZPrePassAccumReg".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417978c0(void);
extern "C" char DAT_143242490[];

extern "C" void sub_14009fe80(void) {
  BSFixedString_ctor_b0f90(DAT_143242490, "ZPrePassAccumReg");
  atexit((void(*)(void))dtor_1417978c0);
}
