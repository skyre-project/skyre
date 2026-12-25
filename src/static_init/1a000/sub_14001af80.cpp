// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431df078 from "FPSunGlare")
// sub_14001af80 -- static-initializer thunk: init(&DAT_1431df078, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001af80, size 39; string-literal descriptor "FPSunGlare".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f00(void);  // 141748f00
extern "C" char DAT_1431df078[];

extern "C" void sub_14001af80(void) {
  BSFixedString_ctor_b0f90(DAT_1431df078, "FPSunGlare");
  atexit((void (*)(void))BSFixedString_Release_On_48f00);
}
