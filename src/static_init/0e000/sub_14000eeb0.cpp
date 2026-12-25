// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a37e0 from "Frame Duration")
// sub_14000eeb0 -- static-initializer thunk: init(&DAT_1421a37e0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000eeb0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40e20(void);  // 141740e20
extern "C" char DAT_1421a37e0[];

extern "C" void sub_14000eeb0(void) {
  BSFixedString_ctor_b0f90(DAT_1421a37e0, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_40e20);
}
