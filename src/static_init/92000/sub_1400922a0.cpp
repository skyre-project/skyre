// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211408 from "Frame Duration")
// sub_1400922a0 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143211408,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141791d20(void);
extern "C" char DAT_143211408[];

extern "C" void sub_1400922a0(void) {
  BSFixedString_ctor_b0f90(DAT_143211408, "Frame Duration");
  atexit(dtor_141791d20);
}
