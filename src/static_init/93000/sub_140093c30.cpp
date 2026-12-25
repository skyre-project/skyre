// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211b50 from "Frame Duration")
// sub_140093c30 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143211b50,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141792910(void);
extern "C" char DAT_143211b50[];

extern "C" void sub_140093c30(void) {
  BSFixedString_ctor_b0f90(DAT_143211b50, "Frame Duration");
  atexit(dtor_141792910);
}
