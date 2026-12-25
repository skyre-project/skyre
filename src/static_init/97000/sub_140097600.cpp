// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432208d0 from "Depth")
// sub_140097600 -- static-initializer thunk: run init helper with a string-literal descriptor "Depth" on DAT_1432208d0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793100(void);
extern "C" char DAT_1432208d0[];

extern "C" void sub_140097600(void) {
  BSFixedString_ctor_b0f90(DAT_1432208d0, "Depth");
  atexit(dtor_141793100);
}
