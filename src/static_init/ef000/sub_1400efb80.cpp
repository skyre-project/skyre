// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14333aed8 from "SetStates")
// sub_1400efb80 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b80.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5510(void);
extern "C" char DAT_14333aed8[];
extern "C" char desc_1417f0b80[];

extern "C" void sub_1400efb80(void) {
  BSFixedString_ctor_b0f90(DAT_14333aed8, desc_1417f0b80);
  atexit((void (*)(void))dtor_1417b5510);
}
