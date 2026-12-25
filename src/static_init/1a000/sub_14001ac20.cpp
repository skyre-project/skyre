// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1431df110 from "1stPAccum")
// sub_14001ac20 -- static-initializer thunk: init(&DAT_1431df110, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ac20, size 39; string-literal descriptor "1stPAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48de0(void);  // 141748de0
extern "C" char DAT_1431df110[];

extern "C" void sub_14001ac20(void) {
  BSFixedString_ctor_b0f90(DAT_1431df110, "1stPAccum");
  atexit((void (*)(void))BSFixedString_Release_On_48de0);
}
