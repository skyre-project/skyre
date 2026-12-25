// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143220990 from "DrawWorldEnd")
// sub_1400976c0 -- static-initializer thunk: run init helper with a string-literal descriptor "DrawWorldEnd" on DAT_143220990,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793140(void);
extern "C" char DAT_143220990[];

extern "C" void sub_1400976c0(void) {
  BSFixedString_ctor_b0f90(DAT_143220990, "DrawWorldEnd");
  atexit(dtor_141793140);
}
