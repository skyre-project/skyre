// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e608 from "Frame Duration")
// sub_14000b6c0 -- static-initializer thunk: init(&DAT_14219e608, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000b6c0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3eb90(void);  // 14173eb90
extern "C" char DAT_14219e608[];

extern "C" void sub_14000b6c0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e608, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_3eb90);
}
