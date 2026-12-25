// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143220880 from "ZPrePassRegistering")
// sub_140097e10 -- static-initializer thunk: run init helper with a string-literal descriptor "ZPrePassRegistering" on DAT_143220880,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417933b0(void);
extern "C" char DAT_143220880[];

extern "C" void sub_140097e10(void) {
  BSFixedString_ctor_b0f90(DAT_143220880, "ZPrePassRegistering");
  atexit(dtor_1417933b0);
}
