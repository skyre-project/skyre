// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 14333b000 from "CopyMenuBG")
// sub_1400ef550 -- e21b static-init thunk (family A). desc=rdata desc_1417f0df0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5300(void);
extern "C" char DAT_14333b000[];
extern "C" char desc_1417f0df0[];

extern "C" void sub_1400ef550(void) {
  BSFixedString_ctor_b0f90(DAT_14333b000, desc_1417f0df0);
  atexit((void (*)(void))dtor_1417b5300);
}
