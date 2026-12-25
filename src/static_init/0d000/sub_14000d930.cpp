// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14219e6e8 from "Wait1stPerson")
// sub_14000d930 -- static-initializer thunk: init(&DAT_14219e6e8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d930, size 39; string-literal descriptor "Wait1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ffe0(void);  // 14173ffe0
extern "C" char DAT_14219e6e8[];

extern "C" void sub_14000d930(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6e8, "Wait1stPerson");
  atexit((void (*)(void))BSFixedString_Release_On_3ffe0);
}
