// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14219e670 from "ScreenSplatterUD")
// sub_14000d780 -- static-initializer thunk: init(&DAT_14219e670, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d780, size 39; string-literal descriptor "ScreenSplatterUD".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff50(void);  // 14173ff50
extern "C" char DAT_14219e670[];

extern "C" void sub_14000d780(void) {
  BSFixedString_ctor_b0f90(DAT_14219e670, "ScreenSplatterUD");
  atexit((void (*)(void))BSFixedString_Release_On_3ff50);
}
