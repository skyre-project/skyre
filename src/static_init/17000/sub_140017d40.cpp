// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431a55a8 from "~Apparel")
// sub_140017d40 -- static-initializer thunk: init(&DAT_1431a55a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017d40, size 39; string-literal descriptor "~Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46c90(void);  // 141746c90
extern "C" char DAT_1431a55a8[];

extern "C" void sub_140017d40(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55a8, "~Apparel");
  atexit((void (*)(void))BSFixedString_Release_On_46c90);
}
