// name: FixedString_Handler_Stage_Init  // src: EXE (constructs the BSFixedString at 143350fc0 from "Handler Stage")
// sub_1400f3ef0 -- e21b static-init thunk (family A). desc=rdata desc_141ac68d8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b72c0(void);
extern "C" char DAT_143350fc0[];
extern "C" char desc_141ac68d8[];

extern "C" void sub_1400f3ef0(void) {
  BSFixedString_ctor_b0f90(IMovementHandlerAgent_StageString, desc_141ac68d8);
  atexit((void (*)(void))dtor_1417b72c0);
}
