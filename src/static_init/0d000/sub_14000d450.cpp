// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14219e6d8 from "InitRenderTarget")
// sub_14000d450 -- static-initializer thunk: init(&DAT_14219e6d8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d450, size 39; string-literal descriptor "InitRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe40(void);  // 14173fe40
extern "C" char DAT_14219e6d8[];

extern "C" void sub_14000d450(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6d8, "InitRenderTarget");
  atexit((void (*)(void))BSFixedString_Release_On_3fe40);
}
