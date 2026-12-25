// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14219e6a0 from "DirectionalSwMap")
// sub_14000d270 -- static-initializer thunk: init(&DAT_14219e6a0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d270, size 39; string-literal descriptor "DirectionalSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fda0(void);  // 14173fda0
extern "C" char DAT_14219e6a0[];

extern "C" void sub_14000d270(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6a0, "DirectionalSwMap");
  atexit((void (*)(void))BSFixedString_Release_On_3fda0);
}
