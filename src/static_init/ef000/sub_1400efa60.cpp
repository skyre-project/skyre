// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14333ae80 from "RenderScreenSplatter")
// sub_1400efa60 -- e21b static-init thunk (family A). desc=rdata desc_1417f0aa8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54b0(void);
extern "C" char DAT_14333ae80[];
extern "C" char desc_1417f0aa8[];

extern "C" void sub_1400efa60(void) {
  BSFixedString_ctor_b0f90(DAT_14333ae80, desc_1417f0aa8);
  atexit((void (*)(void))dtor_1417b54b0);
}
