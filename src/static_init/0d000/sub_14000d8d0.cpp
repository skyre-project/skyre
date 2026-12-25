// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 14219e798 from "UpdateWaterSystemAccum")
// sub_14000d8d0 -- static-initializer thunk: init(&DAT_14219e798, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d8d0, size 39; string-literal descriptor "UpdateWaterSystemAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ffc0(void);  // 14173ffc0
extern "C" char DAT_14219e798[];

extern "C" void sub_14000d8d0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e798, "UpdateWaterSystemAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3ffc0);
}
