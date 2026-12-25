// name: FixedString_IMovementSelectIdle_Init  // src: EXE (constructs the BSFixedString at 143350a30 from "IMovementSelectIdle")
// sub_1400f2960 -- e21b static-init thunk (family A). desc=rdata desc_141ac3db0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6a30(void);
extern "C" char DAT_143350a30[];
extern "C" char desc_141ac3db0[];

extern "C" void sub_1400f2960(void) {
  BSFixedString_ctor_b0f90(IMovementSelectIdle_TypeString, desc_141ac3db0);
  atexit((void (*)(void))dtor_1417b6a30);
}
