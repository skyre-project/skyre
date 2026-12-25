// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14325a4e8 from "ZPrePassRender")
// sub_1400ca580 -- static-initializer thunk: init(&DAT_14325a4e8, arg); atexit(dtor_1417b00f0).
// Template family e19b (A). VA 0x1400ca580, size 39; string-literal descriptor "ZPrePassRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00f0(void);
extern "C" char DAT_14325a4e8[];

extern "C" void sub_1400ca580(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4e8, "ZPrePassRender");
  atexit((void (*)(void))dtor_1417b00f0);
}
