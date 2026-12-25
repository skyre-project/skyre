// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 14325a648 from "UpdateWaterSystemAccum")
// sub_1400ca3a0 -- static-initializer thunk: init(&DAT_14325a648, arg); atexit(dtor_1417b0050).
// Template family e19b (A). VA 0x1400ca3a0, size 39; string-literal descriptor "UpdateWaterSystemAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0050(void);
extern "C" char DAT_14325a648[];

extern "C" void sub_1400ca3a0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a648, "UpdateWaterSystemAccum");
  atexit((void (*)(void))dtor_1417b0050);
}
