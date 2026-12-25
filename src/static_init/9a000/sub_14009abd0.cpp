// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143230248 from "Frame Duration")
// sub_14009abd0 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_143230248,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141794480(void);
extern "C" char DAT_143230248[];

extern "C" void sub_14009abd0(void) {
  BSFixedString_ctor_b0f90(DAT_143230248, "Frame Duration");
  atexit(dtor_141794480);
}
