// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14333afb0 from "WaitMTRender")
// sub_1400efd30 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d58.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b55a0(void);
extern "C" char DAT_14333afb0[];
extern "C" char desc_1417f0d58[];

extern "C" void sub_1400efd30(void) {
  BSFixedString_ctor_b0f90(DAT_14333afb0, desc_1417f0d58);
  atexit((void (*)(void))dtor_1417b55a0);
}
