// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3e08 from "Frame Duration")
// sub_1400103d0 -- static-initializer thunk: init(&DAT_1421a3e08, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x1400103d0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_41d00(void);  // 141741d00
extern "C" char DAT_1421a3e08[];

extern "C" void sub_1400103d0(void) {
  BSFixedString_ctor_b0f90(DAT_1421a3e08, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_41d00);
}
