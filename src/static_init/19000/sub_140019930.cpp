// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57c0 from "Frame Duration")
// sub_140019930 -- static-initializer thunk: init(&DAT_1431a57c0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140019930, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_47fe0(void);  // 141747fe0
extern "C" char DAT_1431a57c0[];

extern "C" void sub_140019930(void) {
  BSFixedString_ctor_b0f90(DAT_1431a57c0, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_47fe0);
}
