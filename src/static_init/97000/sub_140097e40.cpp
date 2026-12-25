// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143220888 from "ZPrePassAccumReg")
// sub_140097e40 -- static-initializer thunk: run init helper with a string-literal descriptor "ZPrePassAccumReg" on DAT_143220888,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417933c0(void);
extern "C" char DAT_143220888[];

extern "C" void sub_140097e40(void) {
  BSFixedString_ctor_b0f90(DAT_143220888, "ZPrePassAccumReg");
  atexit(dtor_1417933c0);
}
