// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14325a500 from "ZPrePassAccumSort")
// sub_1400ca550 -- static-initializer thunk: init(&DAT_14325a500, arg); atexit(dtor_1417b00e0).
// Template family e19b (A). VA 0x1400ca550, size 39; string-literal descriptor "ZPrePassAccumSort".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00e0(void);
extern "C" char DAT_14325a500[];

extern "C" void sub_1400ca550(void) {
  BSFixedString_ctor_b0f90(DAT_14325a500, "ZPrePassAccumSort");
  atexit((void (*)(void))dtor_1417b00e0);
}
