// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14325a508 from "ZPrePass1stPerson")
// sub_1400ca4c0 -- static-initializer thunk: init(&DAT_14325a508, arg); atexit(dtor_1417b00b0).
// Template family e19b (A). VA 0x1400ca4c0, size 39; string-literal descriptor "ZPrePass1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00b0(void);
extern "C" char DAT_14325a508[];

extern "C" void sub_1400ca4c0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a508, "ZPrePass1stPerson");
  atexit((void (*)(void))dtor_1417b00b0);
}
