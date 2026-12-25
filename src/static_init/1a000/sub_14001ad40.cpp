// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1431df0d8 from "CopyMenuBG")
// sub_14001ad40 -- static-initializer thunk: init(&DAT_1431df0d8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ad40, size 39; string-literal descriptor "CopyMenuBG".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e40(void);  // 141748e40
extern "C" char DAT_1431df0d8[];

extern "C" void sub_14001ad40(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0d8, "CopyMenuBG");
  atexit((void (*)(void))BSFixedString_Release_On_48e40);
}
