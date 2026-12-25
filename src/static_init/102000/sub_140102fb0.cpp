// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1434361a0 from "DrawWorldEnd")
// sub_140102fb0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1434361a0[];
extern "C" char desc_1417f0d70[];
extern "C" void dtor_1417c3180(void);

extern "C" void sub_140102fb0(void) {
  BSFixedString_ctor_b0f90(DAT_1434361a0, desc_1417f0d70);
  atexit((void(*)(void))dtor_1417c3180);
}
