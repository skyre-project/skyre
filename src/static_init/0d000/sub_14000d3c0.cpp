// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14219e730 from "FPSunGlare")
// sub_14000d3c0 -- static-initializer thunk: init(&DAT_14219e730, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d3c0, size 39; string-literal descriptor "FPSunGlare".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe10(void);  // 14173fe10
extern "C" char DAT_14219e730[];

extern "C" void sub_14000d3c0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e730, "FPSunGlare");
  atexit((void (*)(void))BSFixedString_Release_On_3fe10);
}
