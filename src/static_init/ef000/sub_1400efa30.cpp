// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14333ae98 from "RenderOffScreen")
// sub_1400efa30 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ad8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54a0(void);
extern "C" char DAT_14333ae98[];
extern "C" char desc_1417f0ad8[];

extern "C" void sub_1400efa30(void) {
  BSFixedString_ctor_b0f90(DAT_14333ae98, desc_1417f0ad8);
  atexit((void (*)(void))dtor_1417b54a0);
}
