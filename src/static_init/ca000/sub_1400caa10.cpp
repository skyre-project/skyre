// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 14325a698 from "Apparel")
// sub_1400caa10 -- static-initializer thunk: init(&DAT_14325a698, arg); atexit(dtor_1417b03a0).
// Template family e19b (A). VA 0x1400caa10, size 39; string-literal descriptor "Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03a0(void);
extern "C" char DAT_14325a698[];

extern "C" void sub_1400caa10(void) {
  BSFixedString_ctor_b0f90(DAT_14325a698, "Apparel");
  atexit((void (*)(void))dtor_1417b03a0);
}
