// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1432209d8 from "UpdateWaterSystemAccum")
// sub_140097cc0 -- static-initializer thunk: run init helper with a string-literal descriptor "UpdateWaterSystemAccum" on DAT_1432209d8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793340(void);
extern "C" char DAT_1432209d8[];

extern "C" void sub_140097cc0(void) {
  BSFixedString_ctor_b0f90(DAT_1432209d8, "UpdateWaterSystemAccum");
  atexit(dtor_141793340);
}
