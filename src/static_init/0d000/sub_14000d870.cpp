// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14219e678 from "UDImageSpace")
// sub_14000d870 -- static-initializer thunk: init(&DAT_14219e678, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d870, size 39; string-literal descriptor "UDImageSpace".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ffa0(void);  // 14173ffa0
extern "C" char DAT_14219e678[];

extern "C" void sub_14000d870(void) {
  BSFixedString_ctor_b0f90(DAT_14219e678, "UDImageSpace");
  atexit((void (*)(void))BSFixedString_Release_On_3ffa0);
}
