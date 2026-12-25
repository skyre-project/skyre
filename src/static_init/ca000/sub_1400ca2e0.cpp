// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14325a608 from "StopRenderTarget")
// sub_1400ca2e0 -- static-initializer thunk: init(&DAT_14325a608, arg); atexit(dtor_1417b0010).
// Template family e19b (A). VA 0x1400ca2e0, size 39; string-literal descriptor "StopRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0010(void);
extern "C" char DAT_14325a608[];

extern "C" void sub_1400ca2e0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a608, "StopRenderTarget");
  atexit((void (*)(void))dtor_1417b0010);
}
