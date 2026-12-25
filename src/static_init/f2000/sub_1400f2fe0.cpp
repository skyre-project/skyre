// name: FixedString_IMovementQueryStaticAvoider_Init  // src: EXE (constructs the BSFixedString at 143350b18 from "IMovementQueryStaticAvoider")
// sub_1400f2fe0 -- e21b static-init thunk (family A). desc=rdata desc_141ac5420.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6b70(void);
extern "C" char DAT_143350b18[];
extern "C" char desc_141ac5420[];

extern "C" void sub_1400f2fe0(void) {
  BSFixedString_ctor_b0f90(IMovementQueryStaticAvoider_TypeString, desc_141ac5420);
  atexit((void (*)(void))dtor_1417b6b70);
}
