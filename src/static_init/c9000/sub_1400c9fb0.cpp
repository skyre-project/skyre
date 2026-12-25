// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14325a5a8 from "MainCulling")
// sub_1400c9fb0 -- static-initializer thunk: init(&DAT_14325a5a8, arg); atexit(dtor_1417aff00).
// Template family e19b (A). VA 0x1400c9fb0, size 39; string-literal descriptor "MainCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff00(void);
extern "C" char DAT_14325a5a8[];

extern "C" void sub_1400c9fb0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5a8, "MainCulling");
  atexit((void (*)(void))dtor_1417aff00);
}
