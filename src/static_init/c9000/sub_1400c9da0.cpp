// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14325a600 from "DrawWorldEnd")
// sub_1400c9da0 -- static-initializer thunk: init(&DAT_14325a600, arg); atexit(dtor_1417afe50).
// Template family e19b (A). VA 0x1400c9da0, size 39; string-literal descriptor "DrawWorldEnd".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe50(void);
extern "C" char DAT_14325a600[];

extern "C" void sub_1400c9da0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a600, "DrawWorldEnd");
  atexit((void (*)(void))dtor_1417afe50);
}
