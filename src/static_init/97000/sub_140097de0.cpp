// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143220898 from "ZPrePass1stPerson")
// sub_140097de0 -- static-initializer thunk: run init helper with a string-literal descriptor "ZPrePass1stPerson" on DAT_143220898,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417933a0(void);
extern "C" char DAT_143220898[];

extern "C" void sub_140097de0(void) {
  BSFixedString_ctor_b0f90(DAT_143220898, "ZPrePass1stPerson");
  atexit(dtor_1417933a0);
}
