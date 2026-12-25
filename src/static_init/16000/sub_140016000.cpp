// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5378 from "Frame Duration")
// sub_140016000 -- static-initializer thunk: init(&DAT_1431a5378, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140016000, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_456c0(void);  // 1417456c0
extern "C" char DAT_1431a5378[];

extern "C" void sub_140016000(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5378, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_456c0);
}
