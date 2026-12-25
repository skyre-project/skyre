// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1431defc8 from "DrawWorldInit")
// sub_14001aec0 -- static-initializer thunk: init(&DAT_1431defc8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001aec0, size 39; string-literal descriptor "DrawWorldInit".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ec0(void);  // 141748ec0
extern "C" char DAT_1431defc8[];

extern "C" void sub_14001aec0(void) {
  BSFixedString_ctor_b0f90(DAT_1431defc8, "DrawWorldInit");
  atexit((void (*)(void))BSFixedString_Release_On_48ec0);
}
