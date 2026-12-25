// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1431a5540 from "Favorites")
// sub_140017ef0 -- static-initializer thunk: init(&DAT_1431a5540, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017ef0, size 39; string-literal descriptor "Favorites".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d20(void);  // 141746d20
extern "C" char DAT_1431a5540[];

extern "C" void sub_140017ef0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5540, "Favorites");
  atexit((void (*)(void))BSFixedString_Release_On_46d20);
}
