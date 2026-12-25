// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432209a0 from "ImageSpaceEffects")
// sub_140097810 -- static-initializer thunk: run init helper with a string-literal descriptor "ImageSpaceEffects" on DAT_1432209a0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931b0(void);
extern "C" char DAT_1432209a0[];

extern "C" void sub_140097810(void) {
  BSFixedString_ctor_b0f90(DAT_1432209a0, "ImageSpaceEffects");
  atexit(dtor_1417931b0);
}
