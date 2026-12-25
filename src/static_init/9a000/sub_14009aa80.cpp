// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432300c0 from "Frame Duration")
// sub_14009aa80 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_1432300c0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417943b0(void);
extern "C" char DAT_1432300c0[];

extern "C" void sub_14009aa80(void) {
  BSFixedString_ctor_b0f90(DAT_1432300c0, "Frame Duration");
  atexit(dtor_1417943b0);
}
