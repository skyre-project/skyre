// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143436180 from "FPSunGlare")
// sub_1401030a0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436180[];
extern "C" char desc_1417f0d38[];
extern "C" void dtor_1417c31d0(void);

extern "C" void sub_1401030a0(void) {
  BSFixedString_ctor_b0f90(DAT_143436180, desc_1417f0d38);
  atexit((void(*)(void))dtor_1417c31d0);
}
