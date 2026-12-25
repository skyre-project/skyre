// name: FixedString_IMovementQueryPathingState_Init  // src: EXE (constructs the BSFixedString at 143350988 from "IMovementQueryPathingState")
// sub_1400f1810 -- e21b static-init thunk (family A). desc=rdata desc_141abe4e0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b60d0(void);
extern "C" char DAT_143350988[];
extern "C" char desc_141abe4e0[];

extern "C" void sub_1400f1810(void) {
  BSFixedString_ctor_b0f90(IMovementQueryPathingState_TypeString, desc_141abe4e0);
  atexit((void (*)(void))dtor_1417b60d0);
}
