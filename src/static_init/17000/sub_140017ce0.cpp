// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431a5580 from "Books")
// sub_140017ce0 -- static-initializer thunk: init(&DAT_1431a5580, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017ce0, size 39; string-literal descriptor "Books".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46c70(void);  // 141746c70
extern "C" char DAT_1431a5580[];

extern "C" void sub_140017ce0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5580, "Books");
  atexit((void (*)(void))BSFixedString_Release_On_46c70);
}
