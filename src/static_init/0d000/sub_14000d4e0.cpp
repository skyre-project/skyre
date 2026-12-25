// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14219e6f8 from "MainCulling")
// sub_14000d4e0 -- static-initializer thunk: init(&DAT_14219e6f8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d4e0, size 39; string-literal descriptor "MainCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe70(void);  // 14173fe70
extern "C" char DAT_14219e6f8[];

extern "C" void sub_14000d4e0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6f8, "MainCulling");
  atexit((void (*)(void))BSFixedString_Release_On_3fe70);
}
