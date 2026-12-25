// name: FixedString_IMovementQueryDeltas_Init  // src: EXE (constructs the BSFixedString at 143350af0 from "IMovementQueryDeltas")
// sub_1400f2ea0 -- e21b static-init thunk (family A). desc=rdata desc_141ac5060.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6b40(void);
extern "C" char DAT_143350af0[];
extern "C" char desc_141ac5060[];

extern "C" void sub_1400f2ea0(void) {
  BSFixedString_ctor_b0f90(IMovementQueryDeltas_TypeString, desc_141ac5060);
  atexit((void (*)(void))dtor_1417b6b40);
}
