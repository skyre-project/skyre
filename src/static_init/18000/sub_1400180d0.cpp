// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431a5550 from "Weapons")
// sub_1400180d0 -- static-initializer thunk: init(&DAT_1431a5550, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x1400180d0, size 39; string-literal descriptor "Weapons".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46dc0(void);  // 141746dc0
extern "C" char DAT_1431a5550[];

extern "C" void sub_1400180d0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5550, "Weapons");
  atexit((void (*)(void))BSFixedString_Release_On_46dc0);
}
