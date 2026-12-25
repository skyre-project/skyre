// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143220930 from "UpdateWaterSystem")
// sub_140097cf0 -- static-initializer thunk: run init helper with a string-literal descriptor "UpdateWaterSystem" on DAT_143220930,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793350(void);
extern "C" char DAT_143220930[];

extern "C" void sub_140097cf0(void) {
  BSFixedString_ctor_b0f90(DAT_143220930, "UpdateWaterSystem");
  atexit(dtor_141793350);
}
