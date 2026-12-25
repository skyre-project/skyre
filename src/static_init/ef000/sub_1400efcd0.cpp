// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14333af60 from "UpdateWaterSystem")
// sub_1400efcd0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ca8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5580(void);
extern "C" char DAT_14333af60[];
extern "C" char desc_1417f0ca8[];

extern "C" void sub_1400efcd0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af60, desc_1417f0ca8);
  atexit((void (*)(void))dtor_1417b5580);
}
