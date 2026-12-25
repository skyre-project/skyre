// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 14325a5b0 from "DrawWorldRoot")
// sub_1400c9e30 -- static-initializer thunk: init(&DAT_14325a5b0, arg); atexit(dtor_1417afe80).
// Template family e19b (A). VA 0x1400c9e30, size 39; string-literal descriptor "DrawWorldRoot".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe80(void);
extern "C" char DAT_14325a5b0[];

extern "C" void sub_1400c9e30(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5b0, "DrawWorldRoot");
  atexit((void (*)(void))dtor_1417afe80);
}
