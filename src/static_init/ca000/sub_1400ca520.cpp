// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14325a4f8 from "ZPrePassAccumReg")
// sub_1400ca520 -- static-initializer thunk: init(&DAT_14325a4f8, arg); atexit(dtor_1417b00d0).
// Template family e19b (A). VA 0x1400ca520, size 39; string-literal descriptor "ZPrePassAccumReg".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00d0(void);
extern "C" char DAT_14325a4f8[];

extern "C" void sub_1400ca520(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4f8, "ZPrePassAccumReg");
  atexit((void (*)(void))dtor_1417b00d0);
}
