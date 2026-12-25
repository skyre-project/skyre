// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1431a55e8 from "SortABC")
// sub_140018040 -- static-initializer thunk: init(&DAT_1431a55e8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140018040, size 39; string-literal descriptor "SortABC".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d90(void);  // 141746d90
extern "C" char DAT_1431a55e8[];

extern "C" void sub_140018040(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55e8, "SortABC");
  atexit((void (*)(void))BSFixedString_Release_On_46d90);
}
