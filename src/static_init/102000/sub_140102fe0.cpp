// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1434360d0 from "DrawWorldInit")
// sub_140102fe0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1434360d0[];
extern "C" char desc_1417f0bb8[];
extern "C" void dtor_1417c3190(void);

extern "C" void sub_140102fe0(void) {
  BSFixedString_ctor_b0f90(DAT_1434360d0, desc_1417f0bb8);
  atexit((void(*)(void))dtor_1417c3190);
}
