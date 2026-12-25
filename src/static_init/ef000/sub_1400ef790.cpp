// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14333afa0 from "FPSunGlare")
// sub_1400ef790 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d38.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b53c0(void);
extern "C" char DAT_14333afa0[];
extern "C" char desc_1417f0d38[];

extern "C" void sub_1400ef790(void) {
  BSFixedString_ctor_b0f90(DAT_14333afa0, desc_1417f0d38);
  atexit((void (*)(void))dtor_1417b53c0);
}
