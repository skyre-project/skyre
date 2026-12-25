// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14325a670 from "DrawWorldRootAccum")
// sub_1400c9e00 -- static-initializer thunk: init(&DAT_14325a670, arg); atexit(dtor_1417afe70).
// Template family e19b (A). VA 0x1400c9e00, size 39; string-literal descriptor "DrawWorldRootAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe70(void);
extern "C" char DAT_14325a670[];

extern "C" void sub_1400c9e00(void) {
  BSFixedString_ctor_b0f90(DAT_14325a670, "DrawWorldRootAccum");
  atexit((void (*)(void))dtor_1417afe70);
}
