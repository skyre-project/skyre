// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1432306b0 from "Cleanup")
// sub_14009e7b0 -- static-initializer thunk: run init helper with a string-literal descriptor "Cleanup" on DAT_1432306b0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141796ff0(void);
extern "C" char DAT_1432306b0[];

extern "C" void sub_14009e7b0(void) {
  BSFixedString_ctor_b0f90(DAT_1432306b0, "Cleanup");
  atexit(dtor_141796ff0);
}
