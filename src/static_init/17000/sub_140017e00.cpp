// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431a55d8 from "~Keys")
// sub_140017e00 -- static-initializer thunk: init(&DAT_1431a55d8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017e00, size 39; string-literal descriptor "~Keys".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46cd0(void);  // 141746cd0
extern "C" char DAT_1431a55d8[];

extern "C" void sub_140017e00(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55d8, "~Keys");
  atexit((void (*)(void))BSFixedString_Release_On_46cd0);
}
