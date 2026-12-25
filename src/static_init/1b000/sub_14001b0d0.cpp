// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431def78 from "MainZPrepass")
// sub_14001b0d0 -- static-initializer thunk: init(&DAT_1431def78, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b0d0, size 39; string-literal descriptor "MainZPrepass".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f70(void);  // 141748f70
extern "C" char DAT_1431def78[];

extern "C" void sub_14001b0d0(void) {
  BSFixedString_ctor_b0f90(DAT_1431def78, "MainZPrepass");
  atexit((void (*)(void))BSFixedString_Release_On_48f70);
}
