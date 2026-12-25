// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143220860 from "Render")
// sub_1400979f0 -- static-initializer thunk: run init helper with a string-literal descriptor "Render" on DAT_143220860,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793250(void);
extern "C" char DAT_143220860[];

extern "C" void sub_1400979f0(void) {
  BSFixedString_ctor_b0f90(DAT_143220860, "Render");
  atexit(dtor_141793250);
}
