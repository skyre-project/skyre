// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14325a4c8 from "RenderFinish")
// sub_1400ca100 -- static-initializer thunk: init(&DAT_14325a4c8, arg); atexit(dtor_1417aff70).
// Template family e19b (A). VA 0x1400ca100, size 39; string-literal descriptor "RenderFinish".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff70(void);
extern "C" char DAT_14325a4c8[];

extern "C" void sub_1400ca100(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4c8, "RenderFinish");
  atexit((void (*)(void))dtor_1417aff70);
}
