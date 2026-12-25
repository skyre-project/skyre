// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57a8 from "Frame Duration")
// sub_140019850 -- static-initializer thunk: init(&DAT_1431a57a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140019850, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_47f40(void);  // 141747f40
extern "C" char DAT_1431a57a8[];

extern "C" void sub_140019850(void) {
  BSFixedString_ctor_b0f90(DAT_1431a57a8, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_47f40);
}
