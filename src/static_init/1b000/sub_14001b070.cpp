// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431df0e8 from "MainPassCulling")
// sub_14001b070 -- static-initializer thunk: init(&DAT_1431df0e8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b070, size 39; string-literal descriptor "MainPassCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f50(void);  // 141748f50
extern "C" char DAT_1431df0e8[];

extern "C" void sub_14001b070(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0e8, "MainPassCulling");
  atexit((void (*)(void))BSFixedString_Release_On_48f50);
}
