// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143220940 from "DrawWorldRoot")
// sub_140097750 -- static-initializer thunk: run init helper with a string-literal descriptor "DrawWorldRoot" on DAT_143220940,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793170(void);
extern "C" char DAT_143220940[];

extern "C" void sub_140097750(void) {
  BSFixedString_ctor_b0f90(DAT_143220940, "DrawWorldRoot");
  atexit(dtor_141793170);
}
