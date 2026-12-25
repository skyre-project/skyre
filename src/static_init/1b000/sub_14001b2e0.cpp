// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431df058 from "RestartRenderTexture")
// sub_14001b2e0 -- static-initializer thunk: init(&DAT_1431df058, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b2e0, size 39; string-literal descriptor "RestartRenderTexture".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49020(void);  // 141749020
extern "C" char DAT_1431df058[];

extern "C" void sub_14001b2e0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df058, "RestartRenderTexture");
  atexit((void (*)(void))BSFixedString_Release_On_49020);
}
