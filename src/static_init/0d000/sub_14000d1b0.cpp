// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 14219e720 from "Debug")
// sub_14000d1b0 -- static-initializer thunk: init(&DAT_14219e720, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d1b0, size 39; string-literal descriptor "Debug".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd60(void);  // 14173fd60
extern "C" char DAT_14219e720[];

extern "C" void sub_14000d1b0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e720, "Debug");
  atexit((void (*)(void))BSFixedString_Release_On_3fd60);
}
