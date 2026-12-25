// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219df08 from "Frame Duration")
// sub_140008770 -- static-initializer thunk: init(&DAT_14219df08, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140008770, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ca00(void);  // 14173ca00
extern "C" char DAT_14219df08[];

extern "C" void sub_140008770(void) {
  BSFixedString_ctor_b0f90(DAT_14219df08, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_3ca00);
}
