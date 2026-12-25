// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 14219e760 from "ImageSpaceEffects")
// sub_14000d420 -- static-initializer thunk: init(&DAT_14219e760, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d420, size 39; string-literal descriptor "ImageSpaceEffects".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe30(void);  // 14173fe30
extern "C" char DAT_14219e760[];

extern "C" void sub_14000d420(void) {
  BSFixedString_ctor_b0f90(DAT_14219e760, "ImageSpaceEffects");
  atexit((void (*)(void))BSFixedString_Release_On_3fe30);
}
