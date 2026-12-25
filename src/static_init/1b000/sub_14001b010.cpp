// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431df020 from "InitRenderTarget")
// sub_14001b010 -- static-initializer thunk: init(&DAT_1431df020, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b010, size 39; string-literal descriptor "InitRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f30(void);  // 141748f30
extern "C" char DAT_1431df020[];

extern "C" void sub_14001b010(void) {
  BSFixedString_ctor_b0f90(DAT_1431df020, "InitRenderTarget");
  atexit((void (*)(void))BSFixedString_Release_On_48f30);
}
