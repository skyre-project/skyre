// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1431df060 from "1stPersonDraw")
// sub_14001ae60 -- static-initializer thunk: init(&DAT_1431df060, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ae60, size 39; string-literal descriptor "1stPersonDraw".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ea0(void);  // 141748ea0
extern "C" char DAT_1431df060[];

extern "C" void sub_14001ae60(void) {
  BSFixedString_ctor_b0f90(DAT_1431df060, "1stPersonDraw");
  atexit((void (*)(void))BSFixedString_Release_On_48ea0);
}
