// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14322fe88 from "Frame Duration")
// sub_14009a0c0 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_14322fe88,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793720(void);
extern "C" char DAT_14322fe88[];

extern "C" void sub_14009a0c0(void) {
  BSFixedString_ctor_b0f90(DAT_14322fe88, "Frame Duration");
  atexit(dtor_141793720);
}
