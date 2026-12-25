// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143220878 from "ZPrePassRender")
// sub_140097ea0 -- static-initializer thunk: run init helper with a string-literal descriptor "ZPrePassRender" on DAT_143220878,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417933e0(void);
extern "C" char DAT_143220878[];

extern "C" void sub_140097ea0(void) {
  BSFixedString_ctor_b0f90(DAT_143220878, "ZPrePassRender");
  atexit(dtor_1417933e0);
}
