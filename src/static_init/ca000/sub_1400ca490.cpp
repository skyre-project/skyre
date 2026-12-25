// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14325a590 from "WaitWorlds")
// sub_1400ca490 -- static-initializer thunk: init(&DAT_14325a590, arg); atexit(dtor_1417b00a0).
// Template family e19b (A). VA 0x1400ca490, size 39; string-literal descriptor "WaitWorlds".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b00a0(void);
extern "C" char DAT_14325a590[];

extern "C" void sub_1400ca490(void) {
  BSFixedString_ctor_b0f90(DAT_14325a590, "WaitWorlds");
  atexit((void (*)(void))dtor_1417b00a0);
}
