// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431a55c0 from "~Food")
// sub_140017da0 -- static-initializer thunk: init(&DAT_1431a55c0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017da0, size 39; string-literal descriptor "~Food".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46cb0(void);  // 141746cb0
extern "C" char DAT_1431a55c0[];

extern "C" void sub_140017da0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55c0, "~Food");
  atexit((void (*)(void))BSFixedString_Release_On_46cb0);
}
