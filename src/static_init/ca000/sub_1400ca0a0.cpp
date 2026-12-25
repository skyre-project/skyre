// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14325a620 from "Refraction")
// sub_1400ca0a0 -- static-initializer thunk: init(&DAT_14325a620, arg); atexit(dtor_1417aff50).
// Template family e19b (A). VA 0x1400ca0a0, size 39; string-literal descriptor "Refraction".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff50(void);
extern "C" char DAT_14325a620[];

extern "C" void sub_1400ca0a0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a620, "Refraction");
  atexit((void (*)(void))dtor_1417aff50);
}
