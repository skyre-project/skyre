// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14219e718 from "1stPersonDraw")
// sub_14000d2a0 -- static-initializer thunk: init(&DAT_14219e718, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d2a0, size 39; string-literal descriptor "1stPersonDraw".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fdb0(void);  // 14173fdb0
extern "C" char DAT_14219e718[];

extern "C" void sub_14000d2a0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e718, "1stPersonDraw");
  atexit((void (*)(void))BSFixedString_Release_On_3fdb0);
}
