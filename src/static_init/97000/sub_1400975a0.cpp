// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143220960 from "Debug")
// sub_1400975a0 -- static-initializer thunk: run init helper with a string-literal descriptor "Debug" on DAT_143220960,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930e0(void);
extern "C" char DAT_143220960[];

extern "C" void sub_1400975a0(void) {
  BSFixedString_ctor_b0f90(DAT_143220960, "Debug");
  atexit(dtor_1417930e0);
}
