// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143230570 from "Frame Duration")
// sub_14009b390 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143230570,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141794ab0(void);
extern "C" char DAT_143230570[];

extern "C" void sub_14009b390(void) {
  BSFixedString_ctor_b0f90(DAT_143230570, "Frame Duration");
  atexit(dtor_141794ab0);
}
