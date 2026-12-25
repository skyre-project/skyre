// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431a55b0 from "~Potions")
// sub_140017e60 -- static-initializer thunk: init(&DAT_1431a55b0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017e60, size 39; string-literal descriptor "~Potions".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46cf0(void);  // 141746cf0
extern "C" char DAT_1431a55b0[];

extern "C" void sub_140017e60(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55b0, "~Potions");
  atexit((void (*)(void))BSFixedString_Release_On_46cf0);
}
