// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e590 from "Frame Duration")
// sub_14000b300 -- static-initializer thunk: init(&DAT_14219e590, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000b300, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3e870(void);  // 14173e870
extern "C" char DAT_14219e590[];

extern "C" void sub_14000b300(void) {
  BSFixedString_ctor_b0f90(DAT_14219e590, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_3e870);
}
