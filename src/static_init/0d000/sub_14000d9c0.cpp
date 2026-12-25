// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14219e6e0 from "WaitWorlds")
// sub_14000d9c0 -- static-initializer thunk: init(&DAT_14219e6e0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d9c0, size 39; string-literal descriptor "WaitWorlds".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40010(void);  // 141740010
extern "C" char DAT_14219e6e0[];

extern "C" void sub_14000d9c0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6e0, "WaitWorlds");
  atexit((void (*)(void))BSFixedString_Release_On_40010);
}
