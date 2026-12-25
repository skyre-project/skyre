// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432119a8 from "Frame Duration")
// sub_140092f20 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_1432119a8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141792070(void);
extern "C" char DAT_1432119a8[];

extern "C" void sub_140092f20(void) {
  BSFixedString_ctor_b0f90(DAT_1432119a8, "Frame Duration");
  atexit(dtor_141792070);
}
