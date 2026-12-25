// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14325a580 from "BlurDefShadowmask")
// sub_1400c9bf0 -- static-initializer thunk: init(&DAT_14325a580, arg); atexit(dtor_1417afdc0).
// Template family e19b (A). VA 0x1400c9bf0, size 39; string-literal descriptor "BlurDefShadowmask".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afdc0(void);
extern "C" char DAT_14325a580[];

extern "C" void sub_1400c9bf0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a580, "BlurDefShadowmask");
  atexit((void (*)(void))dtor_1417afdc0);
}
