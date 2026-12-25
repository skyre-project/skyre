// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432306f8 from "CopyMenuBG")
// sub_14009e7e0 -- static-initializer thunk: run init helper with a string-literal descriptor "CopyMenuBG" on DAT_1432306f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141797000(void);
extern "C" char DAT_1432306f8[];

extern "C" void sub_14009e7e0(void) {
  BSFixedString_ctor_b0f90(DAT_1432306f8, "CopyMenuBG");
  atexit(dtor_141797000);
}
