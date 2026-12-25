// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1431df0f8 from "UpdateOffscreenBuffersDirAccum")
// sub_14001b460 -- static-initializer thunk: init(&DAT_1431df0f8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b460, size 39; string-literal descriptor "UpdateOffscreenBuffersDirAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_490a0(void);  // 1417490a0
extern "C" char DAT_1431df0f8[];

extern "C" void sub_14001b460(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0f8, "UpdateOffscreenBuffersDirAccum");
  atexit((void (*)(void))BSFixedString_Release_On_490a0);
}
