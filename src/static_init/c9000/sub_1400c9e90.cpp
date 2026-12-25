// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14325a5e0 from "FPSunGlare")
// sub_1400c9e90 -- static-initializer thunk: init(&DAT_14325a5e0, arg); atexit(dtor_1417afea0).
// Template family e19b (A). VA 0x1400c9e90, size 39; string-literal descriptor "FPSunGlare".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afea0(void);
extern "C" char DAT_14325a5e0[];

extern "C" void sub_1400c9e90(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5e0, "FPSunGlare");
  atexit((void (*)(void))dtor_1417afea0);
}
