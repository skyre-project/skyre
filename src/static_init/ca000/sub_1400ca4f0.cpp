// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14325a4f0 from "ZPrePassRegistering")
// sub_1400ca4f0 -- static-initializer thunk: init(&DAT_14325a4f0, arg); atexit(dtor_1417b00c0).
// Template family e19b (A). VA 0x1400ca4f0, size 39; string-literal descriptor "ZPrePassRegistering".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00c0(void);
extern "C" char DAT_14325a4f0[];

extern "C" void sub_1400ca4f0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4f0, "ZPrePassRegistering");
  atexit((void (*)(void))dtor_1417b00c0);
}
