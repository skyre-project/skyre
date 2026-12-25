// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14219e770 from "Refraction")
// sub_14000d5d0 -- static-initializer thunk: init(&DAT_14219e770, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d5d0, size 39; string-literal descriptor "Refraction".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fec0(void);  // 14173fec0
extern "C" char DAT_14219e770[];

extern "C" void sub_14000d5d0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e770, "Refraction");
  atexit((void (*)(void))BSFixedString_Release_On_3fec0);
}
