// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3f48 from "Frame Duration")
// sub_140012560 -- static-initializer thunk: init(&DAT_1421a3f48, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140012560, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_434c0(void);  // 1417434c0
extern "C" char DAT_1421a3f48[];

extern "C" void sub_140012560(void) {
  BSFixedString_ctor_b0f90(DAT_1421a3f48, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_434c0);
}
