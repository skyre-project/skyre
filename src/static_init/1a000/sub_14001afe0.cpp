// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1431df0a8 from "ImageSpaceEffects")
// sub_14001afe0 -- static-initializer thunk: init(&DAT_1431df0a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001afe0, size 39; string-literal descriptor "ImageSpaceEffects".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f20(void);  // 141748f20
extern "C" char DAT_1431df0a8[];

extern "C" void sub_14001afe0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0a8, "ImageSpaceEffects");
  atexit((void (*)(void))BSFixedString_Release_On_48f20);
}
