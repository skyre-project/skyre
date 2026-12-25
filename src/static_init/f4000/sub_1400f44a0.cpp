// name: FixedString_IMovementQueryFlight_Init  // src: EXE (constructs the BSFixedString at 143351050 from "IMovementQueryFlight")
// sub_1400f44a0 -- e21b static-init thunk (family A). desc=rdata desc_141ac7670.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b74c0(void);
extern "C" char DAT_143351050[];
extern "C" char desc_141ac7670[];

extern "C" void sub_1400f44a0(void) {
  BSFixedString_ctor_b0f90(IMovementQueryFlight_TypeString, desc_141ac7670);
  atexit((void (*)(void))dtor_1417b74c0);
}
