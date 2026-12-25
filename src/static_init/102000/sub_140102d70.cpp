// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143436158 from "1stPersonAccum")
// sub_140102d70 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436158[];
extern "C" char desc_1417f0ce0[];
extern "C" void dtor_1417c30c0(void);

extern "C" void sub_140102d70(void) {
  BSFixedString_ctor_b0f90(DAT_143436158, desc_1417f0ce0);
  atexit((void(*)(void))dtor_1417c30c0);
}
