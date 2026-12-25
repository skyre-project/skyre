// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431df068 from "Debug")
// sub_14001ad70 -- static-initializer thunk: init(&DAT_1431df068, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ad70, size 39; string-literal descriptor "Debug".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e50(void);  // 141748e50
extern "C" char DAT_1431df068[];

extern "C" void sub_14001ad70(void) {
  BSFixedString_ctor_b0f90(DAT_1431df068, "Debug");
  atexit((void (*)(void))BSFixedString_Release_On_48e50);
}
