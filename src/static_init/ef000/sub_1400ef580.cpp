// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 14333af90 from "Debug")
// sub_1400ef580 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d18.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5310(void);
extern "C" char DAT_14333af90[];
extern "C" char desc_1417f0d18[];

extern "C" void sub_1400ef580(void) {
  BSFixedString_ctor_b0f90(DAT_14333af90, desc_1417f0d18);
  atexit((void (*)(void))dtor_1417b5310);
}
