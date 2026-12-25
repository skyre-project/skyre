// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432305f8 from "Depth")
// sub_14009e870 -- static-initializer thunk: run init helper with a string-literal descriptor "Depth" on DAT_1432305f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141797030(void);
extern "C" char DAT_1432305f8[];

extern "C" void sub_14009e870(void) {
  BSFixedString_ctor_b0f90(DAT_1432305f8, "Depth");
  atexit(dtor_141797030);
}
