// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14325a5a0 from "UpdateWaterSystem")
// sub_1400ca3d0 -- static-initializer thunk: init(&DAT_14325a5a0, arg); atexit(dtor_1417b0060).
// Template family e19b (A). VA 0x1400ca3d0, size 39; string-literal descriptor "UpdateWaterSystem".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0060(void);
extern "C" char DAT_14325a5a0[];

extern "C" void sub_1400ca3d0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5a0, "UpdateWaterSystem");
  atexit((void (*)(void))dtor_1417b0060);
}
