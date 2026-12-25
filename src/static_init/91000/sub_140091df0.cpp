// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211198 from "Frame Duration")
// sub_140091df0 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143211198,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417919f0(void);
extern "C" char DAT_143211198[];

extern "C" void sub_140091df0(void) {
  BSFixedString_ctor_b0f90(DAT_143211198, "Frame Duration");
  atexit(dtor_1417919f0);
}
