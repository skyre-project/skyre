// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14219e658 from "ZPrePass1stPerson")
// sub_14000d9f0 -- static-initializer thunk: init(&DAT_14219e658, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d9f0, size 39; string-literal descriptor "ZPrePass1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40020(void);  // 141740020
extern "C" char DAT_14219e658[];

extern "C" void sub_14000d9f0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e658, "ZPrePass1stPerson");
  atexit((void (*)(void))BSFixedString_Release_On_40020);
}
