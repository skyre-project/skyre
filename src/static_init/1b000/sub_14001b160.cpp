// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1431df0f0 from "PrecipitationAccum")
// sub_14001b160 -- static-initializer thunk: init(&DAT_1431df0f0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b160, size 39; string-literal descriptor "PrecipitationAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48fa0(void);  // 141748fa0
extern "C" char DAT_1431df0f0[];

extern "C" void sub_14001b160(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0f0, "PrecipitationAccum");
  atexit((void (*)(void))BSFixedString_Release_On_48fa0);
}
