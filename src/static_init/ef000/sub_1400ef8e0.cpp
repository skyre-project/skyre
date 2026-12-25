// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14333aea0 from "MainZPrepass")
// sub_1400ef8e0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ae8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5430(void);
extern "C" char DAT_14333aea0[];
extern "C" char desc_1417f0ae8[];

extern "C" void sub_1400ef8e0(void) {
  BSFixedString_ctor_b0f90(DAT_14333aea0, desc_1417f0ae8);
  atexit((void (*)(void))dtor_1417b5430);
}
