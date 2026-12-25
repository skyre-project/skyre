// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143230688 from "Debug")
// sub_14009e810 -- static-initializer thunk: run init helper with a string-literal descriptor "Debug" on DAT_143230688,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141797010(void);
extern "C" char DAT_143230688[];

extern "C" void sub_14009e810(void) {
  BSFixedString_ctor_b0f90(DAT_143230688, "Debug");
  atexit(dtor_141797010);
}
