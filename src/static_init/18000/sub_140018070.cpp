// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1431a55f8 from "SortValue")
// sub_140018070 -- static-initializer thunk: init(&DAT_1431a55f8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140018070, size 39; string-literal descriptor "SortValue".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46da0(void);  // 141746da0
extern "C" char DAT_1431a55f8[];

extern "C" void sub_140018070(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55f8, "SortValue");
  atexit((void (*)(void))BSFixedString_Release_On_46da0);
}
