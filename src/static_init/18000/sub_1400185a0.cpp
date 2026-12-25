// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a56a8 from "Frame Duration")
// sub_1400185a0 -- static-initializer thunk: init(&DAT_1431a56a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x1400185a0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_471d0(void);  // 1417471d0
extern "C" char DAT_1431a56a8[];

extern "C" void sub_1400185a0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a56a8, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_471d0);
}
