// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 14333b008 from "UpdateWaterSystemAccum")
// sub_1400efca0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e00.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5570(void);
extern "C" char DAT_14333b008[];
extern "C" char desc_1417f0e00[];

extern "C" void sub_1400efca0(void) {
  BSFixedString_ctor_b0f90(DAT_14333b008, desc_1417f0e00);
  atexit((void (*)(void))dtor_1417b5570);
}
