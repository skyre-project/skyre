// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431def70 from "RenderOffScreen")
// sub_14001b220 -- static-initializer thunk: init(&DAT_1431def70, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b220, size 39; string-literal descriptor "RenderOffScreen".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48fe0(void);  // 141748fe0
extern "C" char DAT_1431def70[];

extern "C" void sub_14001b220(void) {
  BSFixedString_ctor_b0f90(DAT_1431def70, "RenderOffScreen");
  atexit((void (*)(void))BSFixedString_Release_On_48fe0);
}
