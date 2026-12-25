// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432119f8 from "Frame Duration")
// sub_140093140 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_1432119f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141792150(void);
extern "C" char DAT_1432119f8[];

extern "C" void sub_140093140(void) {
  BSFixedString_ctor_b0f90(DAT_1432119f8, "Frame Duration");
  atexit(dtor_141792150);
}
