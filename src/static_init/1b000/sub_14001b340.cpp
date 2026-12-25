// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431defb8 from "ScreenSplatterUD")
// sub_14001b340 -- static-initializer thunk: init(&DAT_1431defb8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b340, size 39; string-literal descriptor "ScreenSplatterUD".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49040(void);  // 141749040
extern "C" char DAT_1431defb8[];

extern "C" void sub_14001b340(void) {
  BSFixedString_ctor_b0f90(DAT_1431defb8, "ScreenSplatterUD");
  atexit((void (*)(void))BSFixedString_Release_On_49040);
}
