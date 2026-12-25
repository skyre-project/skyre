// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14219e680 from "DrawWorldInit")
// sub_14000d300 -- static-initializer thunk: init(&DAT_14219e680, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d300, size 39; string-literal descriptor "DrawWorldInit".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fdd0(void);  // 14173fdd0
extern "C" char DAT_14219e680[];

extern "C" void sub_14000d300(void) {
  BSFixedString_ctor_b0f90(DAT_14219e680, "DrawWorldInit");
  atexit((void (*)(void))BSFixedString_Release_On_3fdd0);
}
