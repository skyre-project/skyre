// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a54a0 from "Frame Duration")
// sub_140017300 -- static-initializer thunk: init(&DAT_1431a54a0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017300, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_464f0(void);  // 1417464f0
extern "C" char DAT_1431a54a0[];

extern "C" void sub_140017300(void) {
  BSFixedString_ctor_b0f90(DAT_1431a54a0, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_464f0);
}
