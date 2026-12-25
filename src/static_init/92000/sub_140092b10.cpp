// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211928 from "Frame Duration")
// sub_140092b10 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143211928,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141791f60(void);
extern "C" char DAT_143211928[];

extern "C" void sub_140092b10(void) {
  BSFixedString_ctor_b0f90(DAT_143211928, "Frame Duration");
  atexit(dtor_141791f60);
}
