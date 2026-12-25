// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14219e690 from "Depth")
// sub_14000d210 -- static-initializer thunk: init(&DAT_14219e690, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d210, size 39; string-literal descriptor "Depth".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd80(void);  // 14173fd80
extern "C" char DAT_14219e690[];

extern "C" void sub_14000d210(void) {
  BSFixedString_ctor_b0f90(DAT_14219e690, "Depth");
  atexit((void (*)(void))BSFixedString_Release_On_3fd80);
}
