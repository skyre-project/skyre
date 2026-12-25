// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14333b030 from "DrawWorldRootAccum")
// sub_1400ef700 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e78.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5390(void);
extern "C" char DAT_14333b030[];
extern "C" char desc_1417f0e78[];

extern "C" void sub_1400ef700(void) {
  BSFixedString_ctor_b0f90(DAT_14333b030, desc_1417f0e78);
  atexit((void (*)(void))dtor_1417b5390);
}
