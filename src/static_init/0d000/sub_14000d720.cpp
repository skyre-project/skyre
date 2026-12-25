// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14219e710 from "RestartRenderTexture")
// sub_14000d720 -- static-initializer thunk: init(&DAT_14219e710, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d720, size 39; string-literal descriptor "RestartRenderTexture".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff30(void);  // 14173ff30
extern "C" char DAT_14219e710[];

extern "C" void sub_14000d720(void) {
  BSFixedString_ctor_b0f90(DAT_14219e710, "RestartRenderTexture");
  atexit((void (*)(void))BSFixedString_Release_On_3ff30);
}
