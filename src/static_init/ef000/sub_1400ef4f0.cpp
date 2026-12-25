// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14333af40 from "BlurDefShadowmask")
// sub_1400ef4f0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c58.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b52e0(void);
extern "C" char DAT_14333af40[];
extern "C" char desc_1417f0c58[];

extern "C" void sub_1400ef4f0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af40, desc_1417f0c58);
  atexit((void (*)(void))dtor_1417b52e0);
}
