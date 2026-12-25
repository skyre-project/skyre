// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14219e630 from "MainZPrepass")
// sub_14000d510 -- static-initializer thunk: init(&DAT_14219e630, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d510, size 39; string-literal descriptor "MainZPrepass".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe80(void);  // 14173fe80
extern "C" char DAT_14219e630[];

extern "C" void sub_14000d510(void) {
  BSFixedString_ctor_b0f90(DAT_14219e630, "MainZPrepass");
  atexit((void (*)(void))BSFixedString_Release_On_3fe80);
}
