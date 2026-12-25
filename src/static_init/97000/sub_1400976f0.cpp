// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432208c0 from "DrawWorldInit")
// sub_1400976f0 -- static-initializer thunk: run init helper with a string-literal descriptor "DrawWorldInit" on DAT_1432208c0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793150(void);
extern "C" char DAT_1432208c0[];

extern "C" void sub_1400976f0(void) {
  BSFixedString_ctor_b0f90(DAT_1432208c0, "DrawWorldInit");
  atexit(dtor_141793150);
}
