// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14219e7a0 from "MainPassCulling")
// sub_14000d4b0 -- static-initializer thunk: init(&DAT_14219e7a0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d4b0, size 39; string-literal descriptor "MainPassCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe60(void);  // 14173fe60
extern "C" char DAT_14219e7a0[];

extern "C" void sub_14000d4b0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7a0, "MainPassCulling");
  atexit((void (*)(void))BSFixedString_Release_On_3fe60);
}
