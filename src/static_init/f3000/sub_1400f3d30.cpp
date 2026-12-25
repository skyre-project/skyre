// name: FixedString_Fixed_Delta_Set_Correction_Data_Init  // src: EXE (constructs the BSFixedString at 143350fa8 from "Fixed Delta Set Correction Data")
// sub_1400f3d30 -- e21b static-init thunk (family A). desc=rdata desc_141ac66a0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b7240(void);
extern "C" char DAT_143350fa8[];
extern "C" char desc_141ac66a0[];

extern "C" void sub_1400f3d30(void) {
  BSFixedString_ctor_b0f90(IMovementSetCorrectionData_TypeString, desc_141ac66a0);
  atexit((void (*)(void))dtor_1417b7240);
}
