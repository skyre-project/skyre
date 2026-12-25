// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14325a5c8 from "1stPersonDraw")
// sub_1400c9d70 -- static-initializer thunk: init(&DAT_14325a5c8, arg); atexit(dtor_1417afe40).
// Template family e19b (A). VA 0x1400c9d70, size 39; string-literal descriptor "1stPersonDraw".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe40(void);
extern "C" char DAT_14325a5c8[];

extern "C" void sub_1400c9d70(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5c8, "1stPersonDraw");
  atexit((void (*)(void))dtor_1417afe40);
}
