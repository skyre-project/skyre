// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14219e708 from "1stPersonAccum")
// sub_14000d090 -- static-initializer thunk: init(&DAT_14219e708, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d090, size 39; string-literal descriptor "1stPersonAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd00(void);  // 14173fd00
extern "C" char DAT_14219e708[];

extern "C" void sub_14000d090(void) {
  BSFixedString_ctor_b0f90(DAT_14219e708, "1stPersonAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3fd00);
}
