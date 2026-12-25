// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14333afc8 from "StopRenderTarget")
// sub_1400efbe0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d80.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5530(void);
extern "C" char DAT_14333afc8[];
extern "C" char desc_1417f0d80[];

extern "C" void sub_1400efbe0(void) {
  BSFixedString_ctor_b0f90(DAT_14333afc8, desc_1417f0d80);
  atexit((void (*)(void))dtor_1417b5530);
}
