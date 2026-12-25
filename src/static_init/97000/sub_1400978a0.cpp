// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1432209e0 from "MainPassCulling")
// sub_1400978a0 -- static-initializer thunk: run init helper with a string-literal descriptor "MainPassCulling" on DAT_1432209e0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931e0(void);
extern "C" char DAT_1432209e0[];

extern "C" void sub_1400978a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432209e0, "MainPassCulling");
  atexit(dtor_1417931e0);
}
