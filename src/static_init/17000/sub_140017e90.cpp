// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431a55b8 from "~Scrolls")
// sub_140017e90 -- static-initializer thunk: init(&DAT_1431a55b8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017e90, size 39; string-literal descriptor "~Scrolls".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d00(void);  // 141746d00
extern "C" char DAT_1431a55b8[];

extern "C" void sub_140017e90(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55b8, "~Scrolls");
  atexit((void (*)(void))BSFixedString_Release_On_46d00);
}
