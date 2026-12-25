// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14219e6b0 from "AccumLight")
// sub_14000d0c0 -- static-initializer thunk: init(&DAT_14219e6b0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d0c0, size 39; string-literal descriptor "AccumLight".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd10(void);  // 14173fd10
extern "C" char DAT_14219e6b0[];

extern "C" void sub_14000d0c0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6b0, "AccumLight");
  atexit((void (*)(void))BSFixedString_Release_On_3fd10);
}
