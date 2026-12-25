// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431defe0 from "InvalidateAccum")
// sub_14001b040 -- static-initializer thunk: init(&DAT_1431defe0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b040, size 39; string-literal descriptor "InvalidateAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f40(void);  // 141748f40
extern "C" char DAT_1431defe0[];

extern "C" void sub_14001b040(void) {
  BSFixedString_ctor_b0f90(DAT_1431defe0, "InvalidateAccum");
  atexit((void (*)(void))BSFixedString_Release_On_48f40);
}
