// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143220848 from "Frame Duration")
// sub_140097320 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143220848,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141792fe0(void);
extern "C" char DAT_143220848[];

extern "C" void sub_140097320(void) {
  BSFixedString_ctor_b0f90(DAT_143220848, "Frame Duration");
  atexit(dtor_141792fe0);
}
