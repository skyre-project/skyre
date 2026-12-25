// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211958 from "Frame Duration")
// sub_140092c30 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143211958,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141791fd0(void);
extern "C" char DAT_143211958[];

extern "C" void sub_140092c30(void) {
  BSFixedString_ctor_b0f90(DAT_143211958, "Frame Duration");
  atexit(dtor_141791fd0);
}
