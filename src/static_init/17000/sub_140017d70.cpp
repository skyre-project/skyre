// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431a55d0 from "~Books")
// sub_140017d70 -- static-initializer thunk: init(&DAT_1431a55d0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017d70, size 39; string-literal descriptor "~Books".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46ca0(void);  // 141746ca0
extern "C" char DAT_1431a55d0[];

extern "C" void sub_140017d70(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55d0, "~Books");
  atexit((void (*)(void))BSFixedString_Release_On_46ca0);
}
