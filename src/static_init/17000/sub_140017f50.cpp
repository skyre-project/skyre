// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431a5578 from "Ingredients")
// sub_140017f50 -- static-initializer thunk: init(&DAT_1431a5578, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017f50, size 39; string-literal descriptor "Ingredients".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d40(void);  // 141746d40
extern "C" char DAT_1431a5578[];

extern "C" void sub_140017f50(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5578, "Ingredients");
  atexit((void (*)(void))BSFixedString_Release_On_46d40);
}
