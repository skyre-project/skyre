// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1431df0b8 from "Refraction")
// sub_14001b190 -- static-initializer thunk: init(&DAT_1431df0b8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b190, size 39; string-literal descriptor "Refraction".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48fb0(void);  // 141748fb0
extern "C" char DAT_1431df0b8[];

extern "C" void sub_14001b190(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0b8, "Refraction");
  atexit((void (*)(void))BSFixedString_Release_On_48fb0);
}
