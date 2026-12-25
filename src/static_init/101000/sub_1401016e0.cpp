// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1433d5610 from "ZPrePassAccumReg")
// sub_1401016e0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5610[];
extern "C" char desc_1417f0b20[];
extern "C" void dtor_1417c20b0(void);

extern "C" void sub_1401016e0(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5610, desc_1417f0b20);
  atexit((void(*)(void))dtor_1417c20b0);
}
