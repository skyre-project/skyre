// name: FixedString_CurrentMovementState_Init  // src: EXE (constructs the BSFixedString at 143350a10 from "CurrentMovementState")
// sub_1400f1ec0 -- e21b static-init thunk (family A). desc=rdata desc_141ac1200.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b63c0(void);
extern "C" char DAT_143350a10[];
extern "C" char desc_141ac1200[];

extern "C" void sub_1400f1ec0(void) {
  BSFixedString_ctor_b0f90(MovementManager_CurrentMovementStateInterfaceName, desc_141ac1200);
  atexit((void (*)(void))dtor_1417b63c0);
}
