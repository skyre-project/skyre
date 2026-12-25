// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143230690 from "Add1stPToZBuffer")
// sub_14009e750 -- static-initializer thunk: run init helper with a string-literal descriptor "Add1stPToZBuffer" on DAT_143230690,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141796fd0(void);
extern "C" char DAT_143230690[];

extern "C" void sub_14009e750(void) {
  BSFixedString_ctor_b0f90(DAT_143230690, "Add1stPToZBuffer");
  atexit(dtor_141796fd0);
}
