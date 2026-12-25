// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7b0 from "UpdateOffscreenBuffersDirAccum")
// sub_14000d8a0 -- static-initializer thunk: init(&DAT_14219e7b0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d8a0, size 39; string-literal descriptor "UpdateOffscreenBuffersDirAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ffb0(void);  // 14173ffb0
extern "C" char DAT_14219e7b0[];

extern "C" void sub_14000d8a0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7b0, "UpdateOffscreenBuffersDirAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3ffb0);
}
