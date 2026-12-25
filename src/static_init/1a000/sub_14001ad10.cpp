// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1431df090 from "Cleanup")
// sub_14001ad10 -- static-initializer thunk: init(&DAT_1431df090, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ad10, size 39; string-literal descriptor "Cleanup".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e30(void);  // 141748e30
extern "C" char DAT_1431df090[];

extern "C" void sub_14001ad10(void) {
  BSFixedString_ctor_b0f90(DAT_1431df090, "Cleanup");
  atexit((void (*)(void))BSFixedString_Release_On_48e30);
}
