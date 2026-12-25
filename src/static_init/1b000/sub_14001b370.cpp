// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431defb0 from "SetStates")
// sub_14001b370 -- static-initializer thunk: init(&DAT_1431defb0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b370, size 39; string-literal descriptor "SetStates".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49050(void);  // 141749050
extern "C" char DAT_1431defb0[];

extern "C" void sub_14001b370(void) {
  BSFixedString_ctor_b0f90(DAT_1431defb0, "SetStates");
  atexit((void (*)(void))BSFixedString_Release_On_49050);
}
