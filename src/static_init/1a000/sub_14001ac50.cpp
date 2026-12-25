// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431df050 from "1stPersonAccum")
// sub_14001ac50 -- static-initializer thunk: init(&DAT_1431df050, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ac50, size 39; string-literal descriptor "1stPersonAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48df0(void);  // 141748df0
extern "C" char DAT_1431df050[];

extern "C" void sub_14001ac50(void) {
  BSFixedString_ctor_b0f90(DAT_1431df050, "1stPersonAccum");
  atexit((void (*)(void))BSFixedString_Release_On_48df0);
}
