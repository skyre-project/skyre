// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143220890 from "ZPrePassAccumSort")
// sub_140097e70 -- static-initializer thunk: run init helper with a string-literal descriptor "ZPrePassAccumSort" on DAT_143220890,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417933d0(void);
extern "C" char DAT_143220890[];

extern "C" void sub_140097e70(void) {
  BSFixedString_ctor_b0f90(DAT_143220890, "ZPrePassAccumSort");
  atexit(dtor_1417933d0);
}
