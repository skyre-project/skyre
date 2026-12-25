// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 14325a6e8 from "~Apparel")
// sub_1400caaa0 -- static-initializer thunk: init(&DAT_14325a6e8, arg); atexit(dtor_1417b03d0).
// Template family e19b (A). VA 0x1400caaa0, size 39; string-literal descriptor "~Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03d0(void);
extern "C" char DAT_14325a6e8[];

extern "C" void sub_1400caaa0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6e8, "~Apparel");
  atexit((void (*)(void))dtor_1417b03d0);
}
