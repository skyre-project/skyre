// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14325a4d8 from "RenderOffScreen")
// sub_1400ca130 -- static-initializer thunk: init(&DAT_14325a4d8, arg); atexit(dtor_1417aff80).
// Template family e19b (A). VA 0x1400ca130, size 39; string-literal descriptor "RenderOffScreen".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff80(void);
extern "C" char DAT_14325a4d8[];

extern "C" void sub_1400ca130(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4d8, "RenderOffScreen");
  atexit((void (*)(void))dtor_1417aff80);
}
