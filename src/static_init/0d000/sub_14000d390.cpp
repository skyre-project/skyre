// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14219e688 from "FadeNodeCulling")
// sub_14000d390 -- static-initializer thunk: init(&DAT_14219e688, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d390, size 39; string-literal descriptor "FadeNodeCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe00(void);  // 14173fe00
extern "C" char DAT_14219e688[];

extern "C" void sub_14000d390(void) {
  BSFixedString_ctor_b0f90(DAT_14219e688, "FadeNodeCulling");
  atexit((void (*)(void))BSFixedString_Release_On_3fe00);
}
