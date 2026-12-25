// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14333af78 from "1stPersonAccum")
// sub_1400ef460 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ce0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b52b0(void);
extern "C" char DAT_14333af78[];
extern "C" char desc_1417f0ce0[];

extern "C" void sub_1400ef460(void) {
  BSFixedString_ctor_b0f90(DAT_14333af78, desc_1417f0ce0);
  atexit((void (*)(void))dtor_1417b52b0);
}
