// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1431df040 from "MainCulling")
// sub_14001b0a0 -- static-initializer thunk: init(&DAT_1431df040, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b0a0, size 39; string-literal descriptor "MainCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f60(void);  // 141748f60
extern "C" char DAT_1431df040[];

extern "C" void sub_14001b0a0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df040, "MainCulling");
  atexit((void (*)(void))BSFixedString_Release_On_48f60);
}
