// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e530 from "Frame Duration")
// sub_14000a160 -- static-initializer thunk: init(&DAT_14219e530, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000a160, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3dc20(void);  // 14173dc20
extern "C" char DAT_14219e530[];

extern "C" void sub_14000a160(void) {
  BSFixedString_ctor_b0f90(DAT_14219e530, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_3dc20);
}
