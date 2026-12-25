// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1431defc0 from "UDImageSpace")
// sub_14001b430 -- static-initializer thunk: init(&DAT_1431defc0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b430, size 39; string-literal descriptor "UDImageSpace".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49090(void);  // 141749090
extern "C" char DAT_1431defc0[];

extern "C" void sub_14001b430(void) {
  BSFixedString_ctor_b0f90(DAT_1431defc0, "UDImageSpace");
  atexit((void (*)(void))BSFixedString_Release_On_49090);
}
