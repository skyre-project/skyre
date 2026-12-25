// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143220968 from "Add1stPToZBuffer")
// sub_1400974e0 -- static-initializer thunk: run init helper with a string-literal descriptor "Add1stPToZBuffer" on DAT_143220968,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930a0(void);
extern "C" char DAT_143220968[];

extern "C" void sub_1400974e0(void) {
  BSFixedString_ctor_b0f90(DAT_143220968, "Add1stPToZBuffer");
  atexit(dtor_1417930a0);
}
