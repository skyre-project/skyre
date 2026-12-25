// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14219e6f0 from "UpdateWaterSystem")
// sub_14000d900 -- static-initializer thunk: init(&DAT_14219e6f0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d900, size 39; string-literal descriptor "UpdateWaterSystem".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ffd0(void);  // 14173ffd0
extern "C" char DAT_14219e6f0[];

extern "C" void sub_14000d900(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6f0, "UpdateWaterSystem");
  atexit((void (*)(void))BSFixedString_Release_On_3ffd0);
}
