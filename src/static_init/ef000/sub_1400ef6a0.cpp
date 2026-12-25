// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14333afc0 from "DrawWorldEnd")
// sub_1400ef6a0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d70.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5370(void);
extern "C" char DAT_14333afc0[];
extern "C" char desc_1417f0d70[];

extern "C" void sub_1400ef6a0(void) {
  BSFixedString_ctor_b0f90(DAT_14333afc0, desc_1417f0d70);
  atexit((void (*)(void))dtor_1417b5370);
}
