// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143220938 from "MainCulling")
// sub_1400978d0 -- static-initializer thunk: run init helper with a string-literal descriptor "MainCulling" on DAT_143220938,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931f0(void);
extern "C" char DAT_143220938[];

extern "C" void sub_1400978d0(void) {
  BSFixedString_ctor_b0f90(DAT_143220938, "MainCulling");
  atexit(dtor_1417931f0);
}
