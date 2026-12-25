// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14219e698 from "InvalidateAccum")
// sub_14000d480 -- static-initializer thunk: init(&DAT_14219e698, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d480, size 39; string-literal descriptor "InvalidateAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe50(void);  // 14173fe50
extern "C" char DAT_14219e698[];

extern "C" void sub_14000d480(void) {
  BSFixedString_ctor_b0f90(DAT_14219e698, "InvalidateAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3fe50);
}
