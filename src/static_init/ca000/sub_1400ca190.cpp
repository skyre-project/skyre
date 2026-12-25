// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14325a510 from "WaitMTRenderStart")
// sub_1400ca190 -- static-initializer thunk: init(&DAT_14325a510, arg); atexit(dtor_1417affa0).
// Template family e19b (A). VA 0x1400ca190, size 39; string-literal descriptor "WaitMTRenderStart".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417affa0(void);
extern "C" char DAT_14325a510[];

extern "C" void sub_1400ca190(void) {
  BSFixedString_ctor_b0f90(DAT_14325a510, "WaitMTRenderStart");
  atexit((void (*)(void))dtor_1417affa0);
}
