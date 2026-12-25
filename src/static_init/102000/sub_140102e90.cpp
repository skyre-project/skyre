// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143436170 from "Debug")
// sub_140102e90 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436170[];
extern "C" char desc_1417f0d18[];
extern "C" void dtor_1417c3120(void);

extern "C" void sub_140102e90(void) {
  BSFixedString_ctor_b0f90(DAT_143436170, desc_1417f0d18);
  atexit((void(*)(void))dtor_1417c3120);
}
