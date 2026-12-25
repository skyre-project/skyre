// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1432208c8 from "FadeNodeCulling")
// sub_140097780 -- static-initializer thunk: run init helper with a string-literal descriptor "FadeNodeCulling" on DAT_1432208c8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793180(void);
extern "C" char DAT_1432208c8[];

extern "C" void sub_140097780(void) {
  BSFixedString_ctor_b0f90(DAT_1432208c8, "FadeNodeCulling");
  atexit(dtor_141793180);
}
