// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219dec0 from "Frame Duration")
// sub_140007bd0 -- static-initializer thunk: init(&DAT_14219dec0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140007bd0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3c0d0(void);  // 14173c0d0
extern "C" char DAT_14219dec0[];

extern "C" void sub_140007bd0(void) {
  BSFixedString_ctor_b0f90(DAT_14219dec0, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_3c0d0);
}
