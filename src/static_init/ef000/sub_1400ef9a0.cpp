// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14333afe0 from "Refraction")
// sub_1400ef9a0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0dc0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5470(void);
extern "C" char DAT_14333afe0[];
extern "C" char desc_1417f0dc0[];

extern "C" void sub_1400ef9a0(void) {
  BSFixedString_ctor_b0f90(DAT_14333afe0, desc_1417f0dc0);
  atexit((void (*)(void))dtor_1417b5470);
}
