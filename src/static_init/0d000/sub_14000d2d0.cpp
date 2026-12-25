// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14219e750 from "DrawWorldEnd")
// sub_14000d2d0 -- static-initializer thunk: init(&DAT_14219e750, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d2d0, size 39; string-literal descriptor "DrawWorldEnd".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fdc0(void);  // 14173fdc0
extern "C" char DAT_14219e750[];

extern "C" void sub_14000d2d0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e750, "DrawWorldEnd");
  atexit((void (*)(void))BSFixedString_Release_On_3fdc0);
}
