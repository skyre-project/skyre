// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1434361b0 from "ImageSpaceEffects")
// sub_140103100 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1434361b0[];
extern "C" char desc_1417f0d98[];
extern "C" void dtor_1417c31f0(void);

extern "C" void sub_140103100(void) {
  BSFixedString_ctor_b0f90(DAT_1434361b0, desc_1417f0d98);
  atexit((void(*)(void))dtor_1417c31f0);
}
