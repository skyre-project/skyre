// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431a5568 from "Scrolls")
// sub_140018010 -- static-initializer thunk: init(&DAT_1431a5568, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140018010, size 39; string-literal descriptor "Scrolls".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d80(void);  // 141746d80
extern "C" char DAT_1431a5568[];

extern "C" void sub_140018010(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5568, "Scrolls");
  atexit((void (*)(void))BSFixedString_Release_On_46d80);
}
