// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431a5558 from "Apparel")
// sub_140017cb0 -- static-initializer thunk: init(&DAT_1431a5558, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017cb0, size 39; string-literal descriptor "Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46c60(void);  // 141746c60
extern "C" char DAT_1431a5558[];

extern "C" void sub_140017cb0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5558, "Apparel");
  atexit((void (*)(void))BSFixedString_Release_On_46c60);
}
