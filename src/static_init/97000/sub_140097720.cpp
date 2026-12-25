// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143220a00 from "DrawWorldRootAccum")
// sub_140097720 -- static-initializer thunk: run init helper with a string-literal descriptor "DrawWorldRootAccum" on DAT_143220a00,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793160(void);
extern "C" char DAT_143220a00[];

extern "C" void sub_140097720(void) {
  BSFixedString_ctor_b0f90(DAT_143220a00, "DrawWorldRootAccum");
  atexit(dtor_141793160);
}
