// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14325a528 from "UDImageSpace")
// sub_1400ca340 -- static-initializer thunk: init(&DAT_14325a528, arg); atexit(dtor_1417b0030).
// Template family e19b (A). VA 0x1400ca340, size 39; string-literal descriptor "UDImageSpace".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0030(void);
extern "C" char DAT_14325a528[];

extern "C" void sub_1400ca340(void) {
  BSFixedString_ctor_b0f90(DAT_14325a528, "UDImageSpace");
  atexit((void (*)(void))dtor_1417b0030);
}
