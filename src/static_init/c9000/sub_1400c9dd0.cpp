// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14325a530 from "DrawWorldInit")
// sub_1400c9dd0 -- static-initializer thunk: init(&DAT_14325a530, arg); atexit(dtor_1417afe60).
// Template family e19b (A). VA 0x1400c9dd0, size 39; string-literal descriptor "DrawWorldInit".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe60(void);
extern "C" char DAT_14325a530[];

extern "C" void sub_1400c9dd0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a530, "DrawWorldInit");
  atexit((void (*)(void))dtor_1417afe60);
}
