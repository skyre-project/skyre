// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143230240 from "Frame Duration")
// sub_14009ab10 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143230240,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417943c0(void);
extern "C" char DAT_143230240[];

extern "C" void sub_14009ab10(void) {
  BSFixedString_ctor_b0f90(DAT_143230240, "Frame Duration");
  atexit(dtor_1417943c0);
}
