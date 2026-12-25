// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14325a5f0 from "WaitMTRender")
// sub_1400ca430 -- static-initializer thunk: init(&DAT_14325a5f0, arg); atexit(dtor_1417b0080).
// Template family e19b (A). VA 0x1400ca430, size 39; string-literal descriptor "WaitMTRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0080(void);
extern "C" char DAT_14325a5f0[];

extern "C" void sub_1400ca430(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5f0, "WaitMTRender");
  atexit((void (*)(void))dtor_1417b0080);
}
