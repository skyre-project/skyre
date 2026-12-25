// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14325a4c0 from "RenderScreenSplatter")
// sub_1400ca160 -- static-initializer thunk: init(&DAT_14325a4c0, arg); atexit(dtor_1417aff90).
// Template family e19b (A). VA 0x1400ca160, size 39; string-literal descriptor "RenderScreenSplatter".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff90(void);
extern "C" char DAT_14325a4c0[];

extern "C" void sub_1400ca160(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4c0, "RenderScreenSplatter");
  atexit((void (*)(void))dtor_1417aff90);
}
