// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1434361b8 from "ResolveDepth")
// sub_1401033d0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1434361b8[];
extern "C" char desc_1417f0db0[];
extern "C" void dtor_1417c32e0(void);

extern "C" void sub_1401033d0(void) {
  BSFixedString_ctor_b0f90(DAT_1434361b8, desc_1417f0db0);
  atexit((void(*)(void))dtor_1417c32e0);
}
