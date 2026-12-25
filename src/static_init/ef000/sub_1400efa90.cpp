// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14333aed0 from "WaitMTRenderStart")
// sub_1400efa90 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b68.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54c0(void);
extern "C" char DAT_14333aed0[];
extern "C" char desc_1417f0b68[];

extern "C" void sub_1400efa90(void) {
  BSFixedString_ctor_b0f90(DAT_14333aed0, desc_1417f0b68);
  atexit((void (*)(void))dtor_1417b54c0);
}
